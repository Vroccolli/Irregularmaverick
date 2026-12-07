"""Refresh the README progress tables and standalone byte-area treemap."""

import csv
import hashlib
import json
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]
LABELS = {
    "powered-up": "C reused from Powered Up",
    "new": "C reconstructed for Maverick Hunter X",
    "remaining": "Awaiting C",
    "import": "PSP import stub",
}


def load_study():
    with (ROOT / "index/main-functions.csv").open(newline="", encoding="utf-8") as file:
        index = {row["address"]: row for row in csv.DictReader(file)}
    batches = []
    checked = {}
    for path in sorted((ROOT / "study").glob("batch-*.json")):
        data = path.read_bytes().replace(b"\r\n", b"\n")
        batch = json.loads(data)
        if len(batch["functions"]) != 50:
            raise ValueError(f"{path.name} does not have 50 functions")
        checked[path.name] = hashlib.sha256(data).hexdigest()
        receipt_file = path.with_name(path.name.replace("batch-", "check-"))
        passed = False
        if receipt_file.is_file():
            receipt = json.loads(receipt_file.read_text(encoding="utf-8"))
            passed = (receipt["batch_sha256"] == checked
                      and receipt["through_batch"] == batch["batch"]
                      and receipt["functions_linked"] == 50 * batch["batch"])
            if not passed:
                raise ValueError(f"Stale integration receipt: {receipt_file.name}")
        batch["checked"] = passed
        batches.append(batch)
    reused = {}
    for batch in batches:
        for item in batch["functions"]:
            address = item["hunter_x_address"]
            if (address in reused or index[address]["psp_import_stub"] != "false"
                    or item["body_bytes"] != int(index[address]["body_bytes"])):
                raise ValueError(f"Invalid study function {address}")
            reused[address] = {**item, "batch": batch["batch"]}
    functions = []
    for address, row in index.items():
        item = reused.get(address)
        kind = "import" if row["psp_import_stub"] == "true" else "remaining"
        if item:
            kind = item["kind"]
        functions.append([
            address, int(row["body_bytes"]), kind, item.get("powered_up_address") if item else None,
            item.get("source") if item else None, item["batch"] if item else None,
        ])
    return batches, functions


def update_readme(batches, functions):
    eligible = [row for row in functions if row[2] != "import"]
    total_bytes = sum(row[1] for row in eligible)
    lines = [
        "## C study progress", "",
        "[Interactive function treemap](study/function-treemap.html) · [Study workflow](study/README.md)", "",
        "| Status | Functions | Original body bytes | Share of study functions |",
        "| --- | ---: | ---: | ---: |",
    ]
    for kind, label in LABELS.items():
        matches = [row for row in functions if row[2] == kind]
        share = "Excluded" if kind == "import" else f"{100 * len(matches) / len(eligible):.2f}%"
        lines.append(f"| {label} | {len(matches):,} | {sum(row[1] for row in matches):,} | {share} |")
    lines.extend([
        f"| **Total eligible** | **{len(eligible):,}** | **{total_bytes:,}** | **100.00%** |",
        "", "| Batch | Powered Up reuse | New C | Integrated test |",
        "| --- | ---: | ---: | --- |",
    ])
    for batch in batches:
        number = batch["batch"]
        reused = sum(row["kind"] == "powered-up" for row in batch["functions"])
        receipt = f"[Passed](study/check-{number:03}.json)" if batch["checked"] else "Pending"
        lines.append(f"| [{number:03}](study/batch-{number:03}.json) | {reused} | {50 - reused} | {receipt} |")
    lines.extend(["", "Each batch contains 50 functions. The integration checks link the study C",
                  "with strict warnings and run the bounded behavior comparisons documented in",
                  "the study workflow. These are host-side checks.", ""])
    readme = ROOT / "README.md"
    previous = readme.read_text(encoding="utf-8")
    start, end = "<!-- study-progress:start -->", "<!-- study-progress:end -->"
    before, _, remaining = previous.partition(start)
    _, ending, after = remaining.partition(end)
    if not ending:
        raise ValueError("Missing README study progress markers")
    readme.write_text(before + start + "\n\n" + "\n".join(lines) + "\n" + end + after,
                      encoding="utf-8", newline="\n")


def main():
    batches, functions = load_study()
    update_readme(batches, functions)
    template = (ROOT / "tools/study_treemap.html").read_text(encoding="utf-8")
    data = json.dumps(functions, separators=(",", ":"), ensure_ascii=True).replace("<", "\\u003c")
    (ROOT / "study/function-treemap.html").write_text(
        template.replace("__FUNCTION_DATA__", data), encoding="utf-8", newline="\n"
    )
    print(f"Updated progress and treemap for {len(functions):,} indexed entries")


if __name__ == "__main__":
    main()
