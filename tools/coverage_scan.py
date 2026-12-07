"""Screen independent original PSP bodies before building a native batch."""

import json
import os
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from elf_data import LoadedData
from local_switches import SwitchTable


def original_coverage(tasks, loaded_data):
    from check_c_batch import check_cop1_calls, check_direct_calls

    results = []
    for address, projected, sites, context, floating, switches in tasks:
        check = check_cop1_calls if floating else check_direct_calls
        try:
            _, gaps = check(None, {f"mhx_{address}": (int(address, 16), projected, sites, context, switches)},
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
        rows = [(address, projected.hex(), sites, context, floating,
                 [(table.word, table.address, table.targets) for table in switches])
                for address, projected, sites, context, floating, switches in group]
        data = str(loaded_data.path) if loaded_data is not None else None
        job = subprocess.run(
            [sys.executable, "-B", str(Path(__file__).resolve())],
            input=json.dumps({"path": data, "rows": rows}), capture_output=True, text=True,
        )
        if job.returncode:
            raise RuntimeError(f"Original coverage worker failed: {job.stderr.strip()}")
        return json.loads(job.stdout)

    group_size = (len(tasks) + workers - 1) // workers
    groups = [tasks[start:start + group_size] for start in range(0, len(tasks), group_size)]
    try:
        with ThreadPoolExecutor(max_workers=workers) as pool:
            return [eligible for group in pool.map(run_group, groups) for eligible in group]
    except OSError:
        return original_coverage(tasks, loaded_data)


if __name__ == "__main__":
    job = json.load(sys.stdin)
    loaded_data = LoadedData(Path(job["path"])) if job["path"] else None
    tasks = [(address, bytes.fromhex(projected), sites, context, floating,
              tuple(SwitchTable(word, address, tuple(targets)) for word, address, targets in switches))
             for address, projected, sites, context, floating, switches in job["rows"]]
    print(json.dumps(original_coverage(tasks, loaded_data)))
