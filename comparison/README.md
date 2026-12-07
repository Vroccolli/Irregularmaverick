# Maverick Hunter X and Powered Up function comparison

The retail PSP builds share substantial code in rendering, collision, and
resource management. Maverick Hunter X's main executable and retail Powered Up
have **1,087 one-to-one function matches after relocation masking**. Of these,
**108 are byte-for-byte identical** in the on-disk executable bodies.

| Executables | Exact matches | Matches after masking relocations | Masked matches at least 256 B |
| --- | ---: | ---: | ---: |
| Maverick Hunter X and retail Powered Up | 108 | 1,087 | 395 |
| Maverick Hunter X and the bundled demo | 128 | 1,135 | 435 |
| Retail Powered Up and the bundled demo | 125 | 1,173 | 408 |

| Routine identified in the Powered Up study | Powered Up | Maverick Hunter X | Match |
| --- | --- | --- | --- |
| Texture animation and command updates | `0890c194` | `08964758` | 868 B, exact |
| Collision shape-pair dispatch | `088110fc` | `0880e5f0` | 2,412 B, after masking |
| Typed resource request | `0893c5c0` | `0892379c` | 416 B, after masking |

The routine labels come from the Powered Up study. Addresses use the analysis
image base `0x08804000`. The two retail inputs are Maverick Hunter X's
`BOOT.BIN` (ULUS-10068) and Powered Up's extracted `main.elf` (ULUS-10091).
The third input, `rockmana.prx`, is the separate module associated with the
bundled Powered Up demo described in [Capcom's manual](https://static.capcom.com/megaman/manuals/PSP_MMMHX_Manual.pdf#page=20).

## What counts as a match

The [exporter](../tools/ExportContiguousFunctions.java) records Ghidra function
bodies that consist of a single address range starting at the function entry.
The [comparison script](../tools/compare_builds.py) keeps aligned bodies of at
least 64 bytes wholly within the ELF's `.text` section. This yields 4,746
Maverick Hunter X, 4,944 retail Powered Up, and 2,276 demo candidates.

For the masked comparison, the script clears the target or immediate operand
at recorded MIPS relocation sites in `.rel.text`. It keeps all other
instruction bits and requires each resulting body to occur exactly once in
each binary's candidate set. The same uniqueness rule is applied independently
to the raw comparison. Matching bodies support code reuse, and changed
compilation or function boundaries can hide additional shared routines.
Masked operands can refer to different callees or data, so behavioral
equivalence needs a separate check.

## Reproduce the comparison

The tables above were written from the generated [summary](summary.json) and
[retail address cross-reference](hunter-x-vs-powered-up-normalized.csv).
The summary records the SHA-256 of each original input.

Use the Ghidra and Allegrex versions documented in the [project README](../README.md).
Start from the repository root with the analyzed MaverickHunterX and Rockmana
projects under `local/projects` and an analyzed retail PoweredUp project
containing `main.elf` at the same image base. Point the paths below at your
local installation, project, and extracted retail ELF.

```powershell
$root = (Get-Location).Path
$ghidra = 'C:/path/to/ghidra_12.1.4_PUBLIC'
$poweredProjects = 'C:/path/to/powered-up/ghidra-projects'
$poweredElf = 'C:/path/to/powered-up/main.elf'
$projects = "$root/local/projects"
$ranges = "$root/local/comparison-ranges"
$disc = "$root/local/disc/PSP_GAME"
$headless = "$ghidra/support/analyzeHeadless.bat"
$env:XDG_CONFIG_HOME = "$root/local/config"
$env:XDG_CACHE_HOME = "$root/local/cache"

New-Item -ItemType Directory -Force $ranges | Out-Null
$export = @('-readOnly', '-noanalysis', '-scriptPath', "$root/tools",
    '-postScript', 'ExportContiguousFunctions.java')
& $headless $projects MaverickHunterX -process BOOT.BIN @export "$ranges/hunter-x-ranges.csv"
& $headless $poweredProjects PoweredUp -process main.elf @export "$ranges/powered-up-ranges.csv"
& $headless $projects Rockmana -process rockmana.prx @export "$ranges/trial-ranges.csv"

python -B ./tools/compare_builds.py `
    --hunter-x "$disc/SYSDIR/BOOT.BIN" --powered-up $poweredElf `
    --trial "$disc/USRDIR/module_a/rockmana.prx" `
    --ranges-dir $ranges --output-dir "$root/comparison"
```
