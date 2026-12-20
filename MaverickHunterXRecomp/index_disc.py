"""Read the two required inputs using the fixed layout of the verified US disc."""
from pathlib import Path
import hashlib
import json
import sys

iso = Path(sys.argv[1]).resolve()
layout = Path(__file__).with_name("files.inc").read_text()
with iso.open("rb") as stream:
    digest = hashlib.file_digest(stream, "sha256").hexdigest()
    if digest != "da9d4b1a4af58a8e7b4fab325dcc95c44df7e2124f9b1edbf4284491bc69db27":
        raise SystemExit("Expected the uncompressed US ULUS10068 ISO")

with iso.open("rb") as stream:
    files = {}
    for row in layout.splitlines():
        name, sector, size, directory = json.loads("[" + row[1:-2] + "]")
        if not directory:
            files[name] = (sector * 2048, size)

    def read_file(name):
        offset, size = files["disc0:/PSP_GAME/" + name]
        stream.seek(offset)
        return stream.read(size)

    Path("BOOT.BIN").write_bytes(read_file("SYSDIR/BOOT.BIN"))
    archive_index = read_file("USRDIR/rockx_pack.loc")

Path("files.inc").write_text(layout)
Path("disc_config.h").write_text(
    '#define DISC_PATH L' + json.dumps(str(iso)) + '\n#define DISC_SHA256 "' + digest + '"\n'
    + 'static const unsigned char expected_index[] = {' + ','.join(map(str, archive_index)) + '};\n')
