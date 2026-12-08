"""Run independent PSP coverage and native comparisons in local workers."""

import ctypes
import json
import os
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from elf_data import LoadedData
from local_switches import SwitchTable


def run_worker(request):
    job = subprocess.run(
        [sys.executable, "-B", str(Path(__file__).resolve())],
        input=json.dumps(request), capture_output=True, text=True,
    )
    if job.returncode:
        raise RuntimeError(f"PSP comparison worker failed: {job.stderr.strip()}")
    return json.loads(job.stdout)


def serialized_switches(switches):
    return [(table.word, table.address, table.targets, table.scheduled_load) for table in switches]


def parsed_switches(switches):
    return tuple(SwitchTable(word, address, tuple(targets), *load) for word, address, targets, *load in switches)


def original_coverage(tasks, loaded_data):
    from check_c_batch import check_cop1_calls, check_direct_calls

    results = []
    for address, projected, sites, context, floating, switches, *limits in tasks:
        check = check_cop1_calls if floating else check_direct_calls
        try:
            _, gaps = check(None, {f"mhx_{address}": (int(address, 16), projected, sites, context, switches, *limits)},
                            loaded_data)
        except ValueError:
            results.append(False)
        else:
            results.append(not gaps)
    return results


def screen(tasks, loaded_data):
    workers = min(3, os.cpu_count() or 1)
    if workers == 1 or len(tasks) < 9:
        return original_coverage(tasks, loaded_data)

    def run_group(group):
        rows = [(address, projected.hex(), sites, context, floating, serialized_switches(switches), *limits)
                for address, projected, sites, context, floating, switches, *limits in group]
        data = str(loaded_data.path) if loaded_data is not None else None
        return run_worker({"path": data, "rows": rows})

    group_size = (len(tasks) + workers - 1) // workers
    groups = [tasks[start:start + group_size] for start in range(0, len(tasks), group_size)]
    try:
        with ThreadPoolExecutor(max_workers=workers) as pool:
            return [eligible for group in pool.map(run_group, groups) for eligible in group]
    except OSError:
        return original_coverage(tasks, loaded_data)


def native_call_checks(library, direct, cop1, loaded_data):
    from check_c_batch import check_cop1_calls, check_direct_calls

    return check_direct_calls(library, direct, loaded_data), check_cop1_calls(library, cop1, loaded_data)


def compare_native_calls(library, direct, cop1, loaded_data):
    workers = min(3, os.cpu_count() or 1)
    if workers == 1 or len(direct) + len(cop1) < 9:
        return native_call_checks(library, direct, cop1, loaded_data)

    rows = [(symbol, address, body.hex(), sites, context, floating, serialized_switches(switches), *limits)
            for catalog, floating in ((direct, False), (cop1, True))
            for symbol, (address, body, sites, context, switches, *limits) in catalog.items()]
    rows.sort(key=lambda row: len(row[2]), reverse=True)
    data = str(loaded_data.path) if loaded_data is not None else None
    jobs = [{"path": data, "library": library._name, "rows": rows[index::workers]} for index in range(workers)]
    try:
        with ThreadPoolExecutor(max_workers=workers) as pool:
            results = list(pool.map(run_worker, jobs))
    except OSError:
        return native_call_checks(library, direct, cop1, loaded_data)

    return tuple((sum(count for count, _ in group),
                  {symbol: missing for _, gaps in group for symbol, missing in gaps.items()})
                 for group in zip(*results, strict=True))


if __name__ == "__main__":
    job = json.load(sys.stdin)
    loaded_data = LoadedData(Path(job["path"])) if job["path"] else None
    if "library" in job:
        direct, cop1 = {}, {}
        for symbol, address, body, sites, context, floating, switches, *limits in job["rows"]:
            catalog = cop1 if floating else direct
            catalog[symbol] = address, bytes.fromhex(body), sites, context, parsed_switches(switches), *limits
        result = native_call_checks(ctypes.CDLL(job["library"]), direct, cop1, loaded_data)
    else:
        tasks = [(address, bytes.fromhex(projected), sites, context, floating, parsed_switches(switches), *limits)
                 for address, projected, sites, context, floating, switches, *limits in job["rows"]]
        result = original_coverage(tasks, loaded_data)
    print(json.dumps(result))
