"""Compile every study translation unit and link the cumulative native library."""

import os
import subprocess
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from uuid import uuid4


def build_library(compiler, root, source_paths, library):
    compile_flags = ("-std=c11", "-O2", "-Wall", "-Wextra", "-Werror", "-ffp-contract=off")
    link_flags = ("-shared", "-Wl,--no-undefined", "-Wl,--export-all-symbols")
    if os.path.dirname(compiler) and not Path(compiler).is_absolute():
        compiler = str(root / compiler)

    temp = library.parent / f"study-objects-{uuid4().hex}"
    temp.mkdir()
    jobs = [(source, temp / f"{index:04}.o") for index, source in enumerate(sorted(source_paths))]
    linked = temp / library.name

    def compile_one(job):
        source, obj = job
        return subprocess.run(
            [compiler, *compile_flags, "-c", source, "-o", str(obj)],
            cwd=root, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
        )

    try:
        with ThreadPoolExecutor(max_workers=min(4, os.cpu_count() or 1)) as workers:
            for result in workers.map(compile_one, jobs):
                if result.stdout:
                    print(result.stdout, end="")
                result.check_returncode()

        subprocess.run(
            [compiler, *link_flags, "-o", linked.name, *(obj.name for _, obj in jobs), "-lm"],
            cwd=temp, check=True,
        )
        linked.replace(library)
    finally:
        for path in (linked, *(obj for _, obj in jobs)):
            path.unlink(missing_ok=True)
        temp.rmdir()
