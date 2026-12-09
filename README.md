# Irregularmaverick

Static function inventory and engine research for Mega Man Maverick Hunter X
on the USA PSP disc (ULUS-10068).

The [Powered Up comparison](comparison/README.md) maps 1,087 matching
function bodies between the two retail games after masking relocation operands.

<!-- study-progress:start -->

## C study progress

[Interactive function treemap](study/function-treemap.html) · [Study workflow](study/README.md)

| Status | Functions | Original body bytes | Share of study functions |
| --- | ---: | ---: | ---: |
| C reused from Powered Up | 117 | 13,852 | 1.82% |
| C reconstructed for Maverick Hunter X | 6,304 | 1,643,128 | 98.09% |
| Awaiting C | 6 | 16,324 | 0.09% |
| PSP import stub | 176 | 1,408 | Excluded |
| **Total eligible** | **6,427** | **1,673,304** | **100.00%** |

| Batch | Powered Up reuse | New C | Integrated test |
| --- | ---: | ---: | --- |
| [001](study/batch-001.json) | 50 | 0 | [Passed](study/check-001.json) |
| [002](study/batch-002.json) | 50 | 0 | [Passed](study/check-002.json) |
| [003](study/batch-003.json) | 15 | 35 | [Passed](study/check-003.json) |
| [004](study/batch-004.json) | 0 | 50 | [Passed](study/check-004.json) |
| [005](study/batch-005.json) | 0 | 50 | [Passed](study/check-005.json) |
| [006](study/batch-006.json) | 0 | 50 | [Passed](study/check-006.json) |
| [007](study/batch-007.json) | 0 | 50 | [Passed](study/check-007.json) |
| [008](study/batch-008.json) | 0 | 50 | [Passed](study/check-008.json) |
| [009](study/batch-009.json) | 0 | 50 | [Passed](study/check-009.json) |
| [010](study/batch-010.json) | 0 | 50 | [Passed](study/check-010.json) |
| [011](study/batch-011.json) | 0 | 50 | [Passed](study/check-011.json) |
| [012](study/batch-012.json) | 0 | 50 | [Passed](study/check-012.json) |
| [013](study/batch-013.json) | 0 | 50 | [Passed](study/check-013.json) |
| [014](study/batch-014.json) | 0 | 50 | [Passed](study/check-014.json) |
| [015](study/batch-015.json) | 0 | 50 | [Passed](study/check-015.json) |
| [016](study/batch-016.json) | 0 | 50 | [Passed](study/check-016.json) |
| [017](study/batch-017.json) | 0 | 50 | [Passed](study/check-017.json) |
| [018](study/batch-018.json) | 0 | 50 | [Passed](study/check-018.json) |
| [019](study/batch-019.json) | 0 | 50 | [Passed](study/check-019.json) |
| [020](study/batch-020.json) | 0 | 50 | [Passed](study/check-020.json) |
| [021](study/batch-021.json) | 0 | 50 | [Passed](study/check-021.json) |
| [022](study/batch-022.json) | 0 | 50 | [Passed](study/check-022.json) |
| [023](study/batch-023.json) | 0 | 50 | [Passed](study/check-023.json) |
| [024](study/batch-024.json) | 0 | 50 | [Passed](study/check-024.json) |
| [025](study/batch-025.json) | 0 | 50 | [Passed](study/check-025.json) |
| [026](study/batch-026.json) | 0 | 50 | [Passed](study/check-026.json) |
| [027](study/batch-027.json) | 0 | 50 | [Passed](study/check-027.json) |
| [028](study/batch-028.json) | 0 | 50 | [Passed](study/check-028.json) |
| [029](study/batch-029.json) | 0 | 50 | [Passed](study/check-029.json) |
| [030](study/batch-030.json) | 0 | 50 | [Passed](study/check-030.json) |
| [031](study/batch-031.json) | 0 | 50 | [Passed](study/check-031.json) |
| [032](study/batch-032.json) | 0 | 50 | [Passed](study/check-032.json) |
| [033](study/batch-033.json) | 0 | 50 | [Passed](study/check-033.json) |
| [034](study/batch-034.json) | 0 | 50 | [Passed](study/check-034.json) |
| [035](study/batch-035.json) | 0 | 50 | [Passed](study/check-035.json) |
| [036](study/batch-036.json) | 0 | 50 | [Passed](study/check-036.json) |
| [037](study/batch-037.json) | 0 | 50 | [Passed](study/check-037.json) |
| [038](study/batch-038.json) | 0 | 50 | [Passed](study/check-038.json) |
| [039](study/batch-039.json) | 0 | 50 | [Passed](study/check-039.json) |
| [040](study/batch-040.json) | 0 | 50 | [Passed](study/check-040.json) |
| [041](study/batch-041.json) | 0 | 50 | [Passed](study/check-041.json) |
| [042](study/batch-042.json) | 0 | 50 | [Passed](study/check-042.json) |
| [043](study/batch-043.json) | 0 | 50 | [Passed](study/check-043.json) |
| [044](study/batch-044.json) | 0 | 50 | [Passed](study/check-044.json) |
| [045](study/batch-045.json) | 0 | 50 | [Passed](study/check-045.json) |
| [046](study/batch-046.json) | 0 | 50 | [Passed](study/check-046.json) |
| [047](study/batch-047.json) | 0 | 50 | [Passed](study/check-047.json) |
| [048](study/batch-048.json) | 0 | 50 | [Passed](study/check-048.json) |
| [049](study/batch-049.json) | 0 | 50 | [Passed](study/check-049.json) |
| [050](study/batch-050.json) | 0 | 50 | [Passed](study/check-050.json) |
| [051](study/batch-051.json) | 0 | 50 | [Passed](study/check-051.json) |
| [052](study/batch-052.json) | 0 | 50 | [Passed](study/check-052.json) |
| [053](study/batch-053.json) | 0 | 50 | [Passed](study/check-053.json) |
| [054](study/batch-054.json) | 0 | 50 | [Passed](study/check-054.json) |
| [055](study/batch-055.json) | 0 | 50 | [Passed](study/check-055.json) |
| [056](study/batch-056.json) | 0 | 50 | [Passed](study/check-056.json) |
| [057](study/batch-057.json) | 0 | 50 | [Passed](study/check-057.json) |
| [058](study/batch-058.json) | 0 | 50 | [Passed](study/check-058.json) |
| [059](study/batch-059.json) | 0 | 50 | [Passed](study/check-059.json) |
| [060](study/batch-060.json) | 0 | 50 | [Passed](study/check-060.json) |
| [061](study/batch-061.json) | 0 | 50 | [Passed](study/check-061.json) |
| [062](study/batch-062.json) | 0 | 50 | [Passed](study/check-062.json) |
| [063](study/batch-063.json) | 0 | 50 | [Passed](study/check-063.json) |
| [064](study/batch-064.json) | 0 | 50 | [Passed](study/check-064.json) |
| [065](study/batch-065.json) | 0 | 50 | [Passed](study/check-065.json) |
| [066](study/batch-066.json) | 0 | 50 | [Passed](study/check-066.json) |
| [067](study/batch-067.json) | 0 | 50 | [Passed](study/check-067.json) |
| [068](study/batch-068.json) | 0 | 50 | [Passed](study/check-068.json) |
| [069](study/batch-069.json) | 0 | 50 | [Passed](study/check-069.json) |
| [070](study/batch-070.json) | 0 | 50 | [Passed](study/check-070.json) |
| [071](study/batch-071.json) | 0 | 50 | [Passed](study/check-071.json) |
| [072](study/batch-072.json) | 0 | 50 | [Passed](study/check-072.json) |
| [073](study/batch-073.json) | 0 | 50 | [Passed](study/check-073.json) |
| [074](study/batch-074.json) | 0 | 50 | [Passed](study/check-074.json) |
| [075](study/batch-075.json) | 0 | 50 | [Passed](study/check-075.json) |
| [076](study/batch-076.json) | 0 | 50 | [Passed](study/check-076.json) |
| [077](study/batch-077.json) | 0 | 50 | [Passed](study/check-077.json) |
| [078](study/batch-078.json) | 0 | 50 | [Passed](study/check-078.json) |
| [079](study/batch-079.json) | 0 | 50 | [Passed](study/check-079.json) |
| [080](study/batch-080.json) | 0 | 50 | [Passed](study/check-080.json) |
| [081](study/batch-081.json) | 0 | 50 | [Passed](study/check-081.json) |
| [082](study/batch-082.json) | 0 | 50 | [Passed](study/check-082.json) |
| [083](study/batch-083.json) | 0 | 50 | [Passed](study/check-083.json) |
| [084](study/batch-084.json) | 0 | 50 | [Passed](study/check-084.json) |
| [085](study/batch-085.json) | 0 | 50 | [Passed](study/check-085.json) |
| [086](study/batch-086.json) | 0 | 50 | [Passed](study/check-086.json) |
| [087](study/batch-087.json) | 0 | 50 | [Passed](study/check-087.json) |
| [088](study/batch-088.json) | 0 | 50 | [Passed](study/check-088.json) |
| [089](study/batch-089.json) | 0 | 50 | [Passed](study/check-089.json) |
| [090](study/batch-090.json) | 0 | 50 | [Passed](study/check-090.json) |
| [091](study/batch-091.json) | 0 | 50 | [Passed](study/check-091.json) |
| [092](study/batch-092.json) | 0 | 50 | [Passed](study/check-092.json) |
| [093](study/batch-093.json) | 0 | 50 | [Passed](study/check-093.json) |
| [094](study/batch-094.json) | 0 | 50 | [Passed](study/check-094.json) |
| [095](study/batch-095.json) | 0 | 50 | [Passed](study/check-095.json) |
| [096](study/batch-096.json) | 0 | 50 | [Passed](study/check-096.json) |
| [097](study/batch-097.json) | 0 | 50 | [Passed](study/check-097.json) |
| [098](study/batch-098.json) | 0 | 50 | [Passed](study/check-098.json) |
| [099](study/batch-099.json) | 0 | 50 | [Passed](study/check-099.json) |
| [100](study/batch-100.json) | 0 | 50 | [Passed](study/check-100.json) |
| [101](study/batch-101.json) | 0 | 50 | [Passed](study/check-101.json) |
| [102](study/batch-102.json) | 0 | 50 | [Passed](study/check-102.json) |
| [103](study/batch-103.json) | 0 | 50 | [Passed](study/check-103.json) |
| [104](study/batch-104.json) | 0 | 50 | [Passed](study/check-104.json) |
| [105](study/batch-105.json) | 0 | 50 | [Passed](study/check-105.json) |
| [106](study/batch-106.json) | 0 | 50 | [Passed](study/check-106.json) |
| [107](study/batch-107.json) | 0 | 50 | [Passed](study/check-107.json) |
| [108](study/batch-108.json) | 0 | 50 | [Passed](study/check-108.json) |
| [109](study/batch-109.json) | 0 | 50 | [Passed](study/check-109.json) |
| [110](study/batch-110.json) | 0 | 50 | [Passed](study/check-110.json) |
| [111](study/batch-111.json) | 0 | 50 | [Passed](study/check-111.json) |
| [112](study/batch-112.json) | 0 | 50 | [Passed](study/check-112.json) |
| [113](study/batch-113.json) | 0 | 50 | [Passed](study/check-113.json) |
| [114](study/batch-114.json) | 0 | 50 | [Passed](study/check-114.json) |
| [115](study/batch-115.json) | 0 | 50 | [Passed](study/check-115.json) |
| [116](study/batch-116.json) | 0 | 50 | [Passed](study/check-116.json) |
| [117](study/batch-117.json) | 0 | 50 | [Passed](study/check-117.json) |
| [118](study/batch-118.json) | 0 | 50 | [Passed](study/check-118.json) |
| [119](study/batch-119.json) | 0 | 50 | [Passed](study/check-119.json) |
| [120](study/batch-120.json) | 0 | 50 | [Passed](study/check-120.json) |
| [121](study/batch-121.json) | 2 | 48 | [Passed](study/check-121.json) |
| [122](study/batch-122.json) | 0 | 50 | [Passed](study/check-122.json) |
| [123](study/batch-123.json) | 0 | 50 | [Passed](study/check-123.json) |
| [124](study/batch-124.json) | 0 | 50 | [Passed](study/check-124.json) |
| [125](study/batch-125.json) | 0 | 50 | [Passed](study/check-125.json) |
| [126](study/batch-126.json) | 0 | 50 | [Passed](study/check-126.json) |
| [127](study/batch-127.json) | 0 | 50 | [Passed](study/check-127.json) |
| [128](study/batch-128.json) | 0 | 50 | [Passed](study/check-128.json) |
| [129](study/batch-129.json) | 0 | 21 | [Passed](study/check-129.json) |

Standard batches contain 50 functions. The final batch contains 21 functions.
The integration checks link the study C with strict warnings and run the
bounded host-side behavior comparisons documented in the study workflow.

<!-- study-progress:end -->

## Results

| Executable | Indexed entries | PSP import stubs | Functions excluding stubs | Total body bytes excluding stubs |
| --- | ---: | ---: | ---: | ---: |
| Maverick Hunter X (`BOOT.BIN`) | 6,603 | 176 | 6,427 | 1,671,668 |
| `rockmana.prx` | 3,423 | 194 | 3,229 | 767,324 |

| Executable | Smallest | Median | Mean | 90th percentile | Largest |
| --- | ---: | ---: | ---: | ---: | ---: |
| Maverick Hunter X (`BOOT.BIN`) | 8 B | 116 B | 260.1 B | 624 B | 5,384 B at `0883034c` |
| `rockmana.prx` | 8 B | 116 B | 237.6 B | 556 B | 5,096 B at `088b85a8` |

Size statistics exclude PSP import stubs. The 90th percentile uses the
nearest rank in the sorted list of function sizes.

## Function indexes

- [Maverick Hunter X main executable](index/main-functions.csv)
- [Separate `rockmana.prx` module](index/rockmana-functions.csv)

Each row contains the Ghidra analysis address, function name, body size in bytes,
disassembled instruction count, and flags for PSP import stubs and Ghidra thunks.
Body size sums all the address ranges Ghidra assigned to the function, including
noncontiguous ranges. It can include bytes Ghidra did not disassemble. The index
includes functions with entry points in executable memory. An entry in a
`.sceStub.text` section is flagged as a PSP import stub. Auto-analysis can miss
functions or infer incorrect boundaries. Addresses use the selected image base of `0x08804000`
for each binary, so the two address spaces are independent.

The main index uses the disc's plaintext `BOOT.BIN`. The disc also contains a
packaged `EBOOT.BIN` whose executable payload was not compared in this pass.
The main executable references `module_a/rockmana.prx`, and the disc includes
`trial_rockman_pack` resources. That evidence suggests the module belongs to
the bundled Rockman trial. The index covers those two binaries and excludes
the disc's PSP support modules and firmware updater.

## Inputs

| Disc path or file | SHA-256 |
| --- | --- |
| `Mega Man - Maverick Hunter X (USA).iso` | `da9d4b1a4af58a8e7b4fab325dcc95c44df7e2124f9b1edbf4284491bc69db27` |
| `PSP_GAME/SYSDIR/BOOT.BIN` | `b09b44b822b3159a3cfbe320e9556428f1e525b16497f6e7767b34e84134868a` |
| `PSP_GAME/USRDIR/module_a/rockmana.prx` | `d69febf4a6ea1885af8edc5df4c4d36fedf5a72f51e42945af2d0067284f5229` |

## Reproduce the index

From the repository root in PowerShell, point `$iso` at your disc image and
`$ghidra` at Ghidra 12.1.4 with the Allegrex extension 21.4 installed. Use fresh
project names when repeating the import.

```powershell
$root = (Get-Location).Path
$iso = 'C:/path/to/Mega Man - Maverick Hunter X (USA).iso'
$ghidra = 'C:/path/to/ghidra_12.1.4_PUBLIC'
$sevenZip = 'C:/Program Files/7-Zip/7z.exe'

New-Item -ItemType Directory -Force "$root/local/disc", "$root/local/projects" | Out-Null
$env:XDG_CONFIG_HOME = "$root/local/config"
$env:XDG_CACHE_HOME = "$root/local/cache"

& $sevenZip x "-o$root/local/disc" $iso 'PSP_GAME/SYSDIR/BOOT.BIN' 'PSP_GAME/USRDIR/module_a/rockmana.prx'
if ($LASTEXITCODE -ne 0) { throw 'Disc extraction failed.' }

$options = @(
    '-loader', 'PspElfLoader', '-processor', 'Allegrex:LE:32:default',
    '-loader-imagebase', '0x08804000', '-analysisTimeoutPerFile', '360',
    '-max-cpu', '4', '-scriptPath', "$root/tools",
    '-postScript', 'ExportFunctionSizes.java'
)

$headless = "$ghidra/support/analyzeHeadless.bat"
& $headless "$root/local/projects" MaverickHunterX -import "$root/local/disc/PSP_GAME/SYSDIR/BOOT.BIN" @options "$root/index/main-functions.csv"
& $headless "$root/local/projects" Rockmana -import "$root/local/disc/PSP_GAME/USRDIR/module_a/rockmana.prx" @options "$root/index/rockmana-functions.csv"
```

Git tracks the exporter and derived metadata. Store extracted executables,
Ghidra projects, and logs in the ignored `local/` directory.
