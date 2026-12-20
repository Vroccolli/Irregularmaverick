"""Generate the portable C sources from a verified US disc, then build Switch."""
import argparse
import os
from pathlib import Path
import shutil
import subprocess
import sys

root = Path(__file__).resolve().parent
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("iso", type=Path)
parser.add_argument("--generate-only", action="store_true")
args = parser.parse_args()
iso = args.iso.resolve(strict=True)
compiler = os.environ.get("HOST_CC", "gcc")
if not shutil.which(compiler):
    parser.error("Install a native MinGW GCC or set HOST_CC to its executable")
if not args.generate_only:
    dk = Path(os.environ.get("DEVKITPRO", "C:/devkitPro"))
    if dk.as_posix().lower() == "/opt/devkitpro" and not dk.is_dir():
        dk = Path("C:/devkitPro")  # MSYS2 exports the Unix mount point on Windows.
    ff = Path(os.environ.get("MHX_FFMPEG", dk / "portlibs/switch"))
    dav = Path(os.environ.get("MHX_DAV1D", dk / "portlibs/switch"))
    for name, prefix in (("DEVKITPRO", dk), ("MHX_FFMPEG", ff), ("MHX_DAV1D", dav)):
        os.environ[name] = str(prefix.resolve())
    required = [
        dk / "devkitA64/bin/aarch64-none-elf-gcc.exe",
        dk / "libnx/lib/libnx.a", dk / "libnx/lib/libdeko3d.a",
        dk / "portlibs/switch/lib/libz.a", dav / "lib/libdav1d.a",
        *(dk / "tools/bin" / tool for tool in ("uam.exe", "elf2nro.exe", "nacptool.exe")),
        *(ff / "lib" / lib for lib in ("libavcodec.a", "libavutil.a", "libswresample.a")),
    ]
    missing = [str(path) for path in required if not path.is_file()]
    if missing:
        parser.error("Missing Switch dependencies (see BUILD.md):\n" + "\n".join(missing))

build = root / "build"
(build / "generated").mkdir(parents=True, exist_ok=True)

def run(*cmd):
    subprocess.run(cmd, cwd=build, check=True)

run(sys.executable, root / "index_disc.py", iso)
run(sys.executable, root / "prepare.py", "BOOT.BIN")
tools = root / "toolkit/tools/allegrexrecomp"
run(shutil.which(compiler), "-O2", "-I", tools, "main.c",
    *(tools / (unit + ".c") for unit in ("decode", "container", "analyze", "emit")),
    "-o", "emit.exe")
run(build / "emit.exe")
run(sys.executable, root / "units.py")
if not args.generate_only:
    os.environ["MHX_ISO"] = str(iso)
    run(sys.executable, root / "switch_build.py")
    run(sys.executable, root / "verify_switch.py")
