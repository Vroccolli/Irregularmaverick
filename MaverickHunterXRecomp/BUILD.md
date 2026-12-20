# Build Maverick Hunter X for Switch on Windows

Run these commands in PowerShell from the MaverickHunterXRecomp directory.
Use a personal, uncompressed US ULUS10068 ISO outside the checkout.
The build verifies its SHA-256 before reading the disc layout in files.inc.

## Dependencies

- Python 3.11 or newer and native Windows GCC (MinGW). Put gcc.exe on PATH or set HOST_CC to its full path.
- devkitPro with devkitA64, libnx, deko3d, uam, switch-tools and Switch zlib. Set DEVKITPRO to the Windows installation directory if it differs from C:\devkitPro.
- Switch builds of FFmpeg (avcodec, avutil and swresample) and dav1d. The tested packages were FFmpeg 7.1-5 and dav1d 1.5.0-1. The default prefix for both is the portlibs\switch directory under DEVKITPRO. For separate installations, point MHX_FFMPEG and MHX_DAV1D at the respective directories containing include and lib.

## Rebuild

~~~powershell
python .\rebuild.py "D:\Games\MaverickHunterX.iso"
~~~

The script builds the host emitter from the bundled MIT-licensed psprecomp subset, generates the C sources, compiles the Switch program and checks the package. It creates a local copy of the ISO alongside the NRO. Copy the contents of build\nx\sd to the root of your SD card. The tracked NRO is left untouched.

To regenerate just the C files, add --generate-only. This only needs Python, native GCC and the ISO. For incremental Switch builds after a complete build, run the following in a shell with the same dependency settings.

~~~powershell
python .\switch_build.py
python .\verify_switch.py
~~~

Compiler logs are under build\nx. Keep build outputs local. The build directory contains disc data, including the ISO and the module embedded in the NRO.
