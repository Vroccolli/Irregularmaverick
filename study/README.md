# C study workflow

The study targets Maverick Hunter X's main executable, `BOOT.BIN` (ULUS-10068).
Standard batches contain 50 functions. The final batch contains 21 functions.
Each manifest records the analysis addresses, original byte counts and hashes,
C symbols, source files, and source hashes.
The [treemap](function-treemap.html) uses original body bytes for its area and
purple for copied Powered Up studies. Green marks C reconstructed for this
game. Download the HTML and open it locally to inspect and filter the map.

## What the checks verify

- **Powered Up reuse.** Exact executable matches must be contiguous and
  address-independent. Ordinary matches require a unique indexed body in each
  game. Two bank-copy bodies have duplicate executable matches. Their manifest
  pins the specific Powered Up address and C symbol for each Maverick Hunter X
  address. Fixtures compare registers and ordered memory access across both
  distinct and overlapping buffers. Copied translation units and their
  local source dependencies are pinned against the recorded
  PoweredRock Git commit. The C keeps its upstream symbol, and the manifest
  maps that symbol to the Maverick Hunter X address.
- **New C.** Leaf implementations cover the incoming argument
  and return values and the ordered, width-specific memory operations. The
  selected routines include field reads, field writes, and read-add-write
  operations. The comparison runs the PSP words and the compiled C on the
  same fixtures, including unsigned wraparound. It checks the resulting
  return value and the ordered memory trace. Selected forward integer branches
  have explicit C conditions. Normal delay slots run on both paths, and
  branch-likely slots run only when the branch is taken. Branch fixtures
  vary inputs and memory independently. The batch gate requires both outcomes
  for conditional branches and the fixed outcome for branches whose encoding
  makes the decision constant.
- **Direct-call routines.** The checker verifies each JAL relocation and
  original target. The fixtures compare ordered memory
  accesses, the call target and link, the adjusted stack pointer, four
  argument registers, and the return value. The original-word runner also
  checks the restored stack pointer, return address, and saved integer
  registers. The memory checks include aligned reads of incoming arguments
  passed on the stack. In routines with chained calls, the mock supplies volatile
  integer register values, so later argument setup can depend on them.
  Mock calls also perform an observable memory write. When a target is a
  PSP import stub, the manifest identifies it and the checks cover the
  game's call boundary. The import itself remains outside the C inventory.
- **Extended argument registers.** Routines that consume incoming GPRs
  8 through 11 use fixtures that supply those registers. For those routines,
  the comparison checks all eight integer argument words at each modeled
  call, including register changes in the delay slot.
  [MIPS EABI register usage](https://dyncall.org/r1.3/manual.pdf#page=76)
- **Frame-pointer saves.** When a routine saves GPR 30, the checker supplies
  its incoming value and checks that the original restores it alongside the
  other saved registers. Reads of saved slots and incoming stack words are
  compared at their original addresses and widths.
- **Conditional calls.** Fixed-frame routines may branch around calls or
  choose between call sites. The checker compares the ordered call sites
  actually reached in a fixture and requires coverage of every recorded
  site and each required branch direction across the fixtures. When a
  signed branch reads an unchanged unsigned byte or halfword load, the
  checker proves the fixed outcome from the original instructions.
  For paths the initial fixtures miss, the checker varies nearby memory
  fields and mocked call results independently, and compares each additional
  fixture that reaches a new branch direction or call site.
  Supplemental fixtures vary the return from individual calls and try
  full-width input constants assembled by adjacent PSP instructions.
  When those cases leave a branch outcome uncovered, the checker uses
  the operands observed in the original comparison to vary one input field
  or register, or one earlier mock return. It can also vary a writable PSP
  image field during the mock call when the original caller wrote the field
  before the call and read it afterward. The checker replays each variation
  in C.
  When an input field opens a new path, the checker can keep that change
  and vary a second field without overlapping the first field's bytes.
  Follow-up cases can also preserve one of the tested register or memory
  changes while varying a different input.
  For a branch that tests the result of an integer comparison, fixtures can
  use the operands of that comparison to find the opposite outcome.
  When testing a third input, the checker preserves both earlier field
  changes that opened the path.
  Additional deterministic fixtures vary entry registers, initialized
  memory, and callback returns independently. A follow-up case can retain
  a return override at one call while varying a later callback.
  The checker traces supported integer and binary32 calculations back to
  entry registers, memory reads, or mock returns. It uses those inputs to
  build additional cases for branch outcomes and indirect call targets.
  The trace can follow a value through an exact-width store and reload.
  When an earlier replay reaches a new state, another replay can preserve
  its field and register changes and mocked return values while varying a
  later input.
  Each new case runs through the original PSP instructions and compiled C.
  A callback fixture can write through an observed pointer argument to a
  field read by its caller. The checker excludes the caller's saved
  register and return-address slots from those fixture writes. A replay can
  keep independent writes made before execution and at specific callbacks.
  Further fixtures exercise successive commands in local dispatch tables,
  state changes across callbacks, and lane writes that supply the next
  iteration's floating-point input through overlapping fields.
  Some fixtures replay an earlier branch's inputs to reach a later path.
  The weighted byte selector compares all 256 masked call results for
  each of its two tables.
- **Fixed branch outcomes.** The checker follows register facts through
  the original instruction words, including delay slots and loop joins.
  It tracks integer register equality and the COP1 condition for comparisons
  within the supported binary32 domain.
  Known register differences are calculated modulo 2³², including when a
  pointer addition wraps. A callback clears facts about volatile registers.
  The checker carries bounds from unsigned comparisons into the selected
  path and through logical right shifts. It also tracks signed load ranges,
  scaled subtraction, and zero or nonzero values from repeat loads. The
  latter facts survive a store only if the byte ranges are proven disjoint,
  and every call clears them. A manifest can keep
  the two outcomes of one branch independent at later joins. It can also
  require that an original load or store complete without a null-base
  access into unmapped PSP memory. [PPSSPP memory map](https://github.com/hrydgard/ppsspp/blob/v1.17.1/Core/MemMap.cpp)
  An outcome proved fixed by those facts requires a matching fixture.
  A fixture that contradicts a proof fails the check.
  When analysis covers all paths in the modeled function, it can establish
  that a branch, local jump, or direct call is unreachable. The checker
  still verifies the original bytes and relocation evidence for those sites
  and fails if a supported fixture reaches one of them.
  Functions with shared forward branch targets can use labeled C blocks so
  multiple paths share the same continuation. The translator checks that
  every modeled register read has a value on all incoming paths and emits
  each delay slot at the branch or call that controls it.
- **Assembler temporaries and integer arithmetic.** The checker tracks
  the assembler temporary register and the HI and LO results of
  signed and unsigned multiply and divide. Integer division fixtures use
  nonzero divisors and signed quotients in range.
  Branch proofs use the range of an unsigned remainder when the original
  instructions constrain the divisor.
  [MIPS32 instruction set manual](https://pages.hmc.edu/harris/class/e155/11/MIPS32InstructionSet.pdf)
- **Multiple returns.** A routine can return through more than one
  epilogue. Each epilogue must restore the same saved registers from the
  same stack slots. The comparison checks the memory reads in the order
  used by the epilogue reached on that fixture.
  The checker also supports stack allocation after setup instructions that
  do not use the stack pointer and a return-value move after register loads.
  Integer and COP1 registers can be restored in the same epilogue. A save
  can run in the first branch's delay slot when that slot executes on both
  outcomes. A local transfer can also restore the first saved register in
  its delay slot and enter the epilogue at the following instruction. The C
  keeps the same stack-read order on that path.
- **Local jumps.** The checker verifies each direct jump's original
  relocation and target inside the function's owned instruction ranges.
  The C executes the PSP delay instruction before transferring control,
  including jumps to and from blocks after an earlier return.
- **Local switch tables.** The checker verifies the bounds check and
  table load in the original PSP instructions. It resolves every table
  entry from the executable's read-only data and relocation records.
  It recognizes bounds checks separated from the dispatch by instructions
  that preserve the index and comparison result. It also checks signed
  guards, including register comparisons, and index adjustments on the path
  into the table load. The table length is checked against the available
  relocated entries. The replay
  can vary the input that produced the original index to reach other targets.
  The fixtures supply those relocated words and require an original
  execution witness for every distinct destination before accepting C.
- **Disjoint function ranges.** The optional `hunter-x-sparse-ranges.csv`
  comes from running `ExportSparseFunctions.java` against the local
  Ghidra project. Manifests preserve each owned address range and hash the
  owned bytes in order. The translator keeps the original branch addresses
  and rejects paths that enter gaps between those ranges.
- **Loops inside framed callers.** The checker interprets backward branches
  from the original PSP words. It compares all repeated calls and memory
  events in execution order and requires the recorded branch outcomes.
  Fixtures normally allow 32 visits to each loop header. For counted loops
  or a literal test on the index after loop exit, the manifest can record a
  larger limit, including repeated entries to a nested loop. The C aborts
  if it exceeds the recorded limit during a comparison.
- **Framed leaves.** The same frame comparison covers routines that
  reserve space on the PSP stack and make no nested calls. It checks
  stack reads and writes, the return value, and restoration of the
  incoming stack pointer and saved integer registers.
  Leaves without a local stack frame can use this comparison for incoming
  stack arguments, backward branches, and instructions in the return
  delay slot, including routines longer than 192 instructions.
- **Register-indirect calls.** The checker verifies the original JALR
  instruction and its target register. The C captures the register before
  writing the link and running the delay slot. Each recorded site must
  reach at least two distinct aligned targets across the fixtures. It
  compares both target addresses at the mock call boundary.
- **Scalar COP1 leaves.** The checker compares integer and floating-register
  results, the floating comparison condition, and ordered memory effects.
  Arithmetic fixtures use finite normal binary32 values and signed zero.
  Exact midpoint checks enforce round-to-nearest-even, and the checker
  exercises both outcomes of each admitted conditional branch. Fixtures
  vary loaded fields independently and include values on either side of
  rounding or branch thresholds. Arithmetic
  exceptions, subnormal handling, and FPU status flags are outside this scope.
- **COP1 call boundaries.** Framed routines also compare the floating
  register bits and comparison condition supplied at each reached call.
  The mock returns explicit values for FPRs 0 through 19 and the condition.
  The check compares the caller's final floating state, integer return,
  restored stack and registers, ordered memory effects, and reached call sites.
  Additional fixtures vary memory fields, integer returns, and floating
  returns independently when the initial cases leave a call path uncovered.
  Floating comparisons also use binary32 values around the signed and
  unsigned 32-bit conversion boundaries.
  Batch 120 adds fixtures that put those boundary values in selected
  fields. Earlier batches retain the fixture sequence used for their
  original integration checks.
  A manifest can enable signed saturation for finite `trunc.w.s` inputs
  beyond the signed word range. Those comparisons use the PSP's nontrapping
  conversion result. [PPSSPP scalar COP1 interpreter](https://github.com/hrydgard/ppsspp/blob/v1.17.1/Core/MIPS/MIPSInt.cpp#L823)
  Further fixtures vary finite binary32 inputs using the operands observed
  at a comparison in the original executable.
  The recorded zero-divide path compares the PSP's quiet NaN return bits
  when traps are disabled. [PSP hardware floating-point test results](https://raw.githubusercontent.com/hrydgard/pspautotests/master/tests/cpu/fpu/fpu_nan.expected)
  A recorded addition path supplies a canonical quiet NaN to each operand
  position and compares all four signed-infinity pairs. Another routine
  uses the finite binary32 subtraction profile to establish that a strictly
  ordered pair yields a nonzero difference in admitted cases.
- **VFPU leaves.** The checker decodes the original scalar and quad
  transfers, dot products, matrix products, and matrix-vector transforms.
  Fixtures use the default VFPU prefixes, aligned accesses, and small
  operands whose products and sums are exact in binary32. They compare
  access order and stored words, including overlapping input and output
  buffers. Routines that return through COP1 also compare the FPR 0 value.
  [PSP hardware matrix test results](https://raw.githubusercontent.com/hrydgard/pspautotests/master/tests/cpu/vfpu/matrix.expected)
- **Relocated addresses.** Some direct-call routines construct data addresses
  from HI16 and LO16 instructions, including one high operand shared by
  multiple low operands. The checker resolves each pair using
  the target ELF segment and signed low operand, then compares the result with
  Ghidra's loaded text. The same check applies to leaf routines without calls.
  The checker also uses the original Type-A relocation order to resolve
  several HI16 records that share a following LO16 record. It checks every
  adjusted instruction against the pinned loaded text. [PPSSPP ELF loader](https://github.com/hrydgard/ppsspp/blob/master/Core/ELF/ElfReader.cpp)
  For a routine whose matching relocation lies in another routine, the
  manifest pins the standalone instruction and its resolved immediate.
  The manifest pins the original bytes, the resolved
  operands, and the projected instruction stream. Tests use those resolved
  addresses with mocked memory.
- **Execution prefixes.** Some original routines enter an indefinite service
  loop. The checker compares their memory operations and calls through a
  controlled boundary after several iterations. It also checks the menu exit
  routine's returning paths and its service-loop path. The runtime initializer
  preserves the first unresolved retail call at address zero and accepts the
  kernel context as an explicit input to the study.
- **Recovered switch ranges.** The relocated PSP jump tables reach instruction
  spans omitted from the original function export. The index records 1,320
  bytes for `088ce8b8` and 1,960 bytes for `088f77b4`. The recovered spans have
  no overlap with other indexed functions.
- **Integration.** Once a batch is complete, the checker compares original
  bodies and source pins, links the current and prior batches with strict
  compiler warnings and unresolved symbols treated as errors, and resolves
  every registered C symbol. The bounded tests include two reused packet
  writers at three starting addresses, 16 fixtures per reused bank-copy
  routine, and at least five fixtures per newly
  reconstructed leaf or direct-call routine. The checker records the
  actual counts in each receipt.

The linked library is a host-side study artifact. The original guest calling
conventions and full gameplay behavior are outside these tests. The copied
functions have exact original-byte and build evidence. Native behavior
comparisons also cover the reused packet writers and bank-copy routines
identified in the receipts.

## Reproduce the study

Prepare both owned PSP executables and the three contiguous-range exports
using the [comparison instructions](../comparison/README.md). From the
repository root in PowerShell, point the paths at your local binaries,
PoweredRock checkout, Python installation, and native GCC.

```powershell
$hunter = './local/disc/PSP_GAME/SYSDIR/BOOT.BIN'
$poweredRepo = 'C:/path/to/PoweredRock'
$powered = "$poweredRepo/local/binaries/ULUS10091/main.elf"
$ranges = './local/comparison-ranges'
$mapped = './local/mapped-text.bin'
$root = (Get-Location).Path
$ghidra = 'C:/path/to/ghidra_12.1.4_PUBLIC'
$headless = "$ghidra/support/analyzeHeadless.bat"
$env:XDG_CONFIG_HOME = "$root/local/config"
$env:XDG_CACHE_HOME = "$root/local/cache"
$git = 'C:/Program Files/Git/cmd/git.exe'
$gcc = 'C:/Strawberry/c/bin/gcc.exe'

# Export the selected-base .text from the analyzed main-game project.
& $headless "$root/local/projects" MaverickHunterX -process BOOT.BIN -readOnly `
    -noanalysis -scriptPath "$root/tools" -postScript ExportMappedText.java "$root/local/mapped-text.bin"

# Report available exact reuse and supported leaf candidates.
python -B ./tools/reuse_powered_up.py --hunter-x $hunter --powered-up $powered `
    --powered-repo $poweredRepo --ranges-dir $ranges --mapped-text $mapped --git $git

# Add --apply to write the next batch of 50. Add --final-size for a smaller final batch.
# Run the integration check after completing a batch, adjusting --through.
python -B ./tools/check_c_batch.py --hunter-x $hunter --powered-up $powered `
    --through 129 --mapped-text $mapped --output-dir ./local/build --cc $gcc --record

python -B ./tools/build_study_view.py
```

Batch manifests, check receipts, the README tables, and the map are generated
artifacts. This workflow note is maintained manually. Extracted executables,
Ghidra projects, and native test builds stay in the ignored `local/` directory.
