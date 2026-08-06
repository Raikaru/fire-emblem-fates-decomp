# Fire Emblem Fates Special Edition decompilation

This repository tracks the USA New 3DS ARM binary and a source-backed ARMCC
matching workflow. The retail StackTrace metadata currently covers 26,122
functions. `config/implemented_tus.json` records the readable C++ functions;
the remaining functions stay in the generated inventory until their source is
reconstructed.

## Toolchain

The target compiler is ARMCC 4.1 build 713 (`armcc_41_713`). The local command
line adds `--cpu MPCore` so ARMCC emits the New 3DS ARM11/VFP object attributes.
`tools/build_base.py` honors `FATES_ARMCC` or `ARMCC_HOME`, then auto-detects the
canonical local installation at `tools/armcc/4.1/b713`.

ARMCC is an authorized external tool and is not downloaded by this repository.
For a local archive containing the compiler releases:

```powershell
New-Item -ItemType Directory -Force tools/armcc | Out-Null
Copy-Item C:\path\to\armcc.zip tools/armcc\armcc.zip
Expand-Archive -Force tools/armcc\armcc.zip tools/armcc
```

`tools/armcc/` is ignored. The setup script installs the open extraction,
repacking, disassembly, m2c, and objdiff tools. It reports the installed ARMCC
and 3dstool paths without modifying the compiler installation.

## Clean bootstrap

Run from PowerShell in the repository root:

```powershell
.\tools\setup.ps1 -SkipGhidra
.\tools\bootstrap.ps1 `
  -Rom "D:\path\to\Fire Emblem Fates - Special Edition (USA).cci" `
  -SkipSetup -SkipGhidra
```

Bootstrap extracts ExeFS and debug StackTrace files, generates the retail
symbol/disassembly evidence, regenerates the complete TU inventory, and checks
that every StackTrace entry is represented exactly once.

`config/retail_layout.json` records the recovered text, rodata, data, and bss
virtual regions, packed file offsets, sizes, and alignment. The currently
proven game-owned function/data anchors are in
`config/retail_symbols.json`; `tools/validate_retail_layout.py` checks their
literal-pool addresses and the `DishWindow` string against the extracted
retail image. These are link-layout foundations, not a claim that every class
or global declaration has been recovered.
`config/abi_layout.json` records only ABI fields directly evidenced by retail
instructions so far (`ProcInst::proc_desc`, `name_hash`, and `state`); it is
intentionally incomplete until the remaining class and descriptor layouts are
recovered.

## Build and matching report

```powershell
.\.venv\Scripts\python.exe tools\build_base.py
.\.venv\Scripts\python.exe tools\generate_tu_inventory.py
.\.venv\Scripts\python.exe tools\verify_tus.py
.\tools\objdiff\objdiff-cli.exe report generate `
  -p . -o build\verify\Fates_report.json -f json
```

The self-contained progress dashboard can be generated from the same evidence:

```powershell
.\.venv\Scripts\python.exe tools\build_dashboard.py
```

It writes `build/dashboard/index.html` with implementation coverage, current
objdiff metrics, the implemented-function list, and a size-ranked exploration
queue for the remaining inventory.

Source objects are emitted under `build/tu-base/`. Generated retail target
objects are under `build/tu-targets/`; both locations are ignored. The
objdiff report is suitable for upload to Decomp.dev.

`tools/resolve_source_relocations.py` resolves the ten `.text` ARM relocations
in the current source-backed functions against the recovered retail anchors and
writes `build/relinked/source-linked-code.bin`. It verifies the resolved source
bytes, rather than copying retail relocation words. The output remains an
intermediate image because unimplemented code and unrecovered data still use the
retail base.

`tools/patch_retail_code.py` performs the current safe code reconstruction
check. It compares every non-relocation source `.text` byte with retail and
validates relocation slots against the retail link before writing a code.bin
copy. The resulting file is byte-identical to retail when all validated source
functions already match. This is not a replacement for reconstructing the
original data sections and final linker layout.

## Repacking a CCI

After producing a rebuilt decompressed `code.bin`:

```powershell
.\.venv\Scripts\python.exe tools\repack_cci.py `
  --rom "D:\path\to\Fire Emblem Fates - Special Edition (USA).cci" `
  --code build\relinked\code.bin `
  --output build\repacked\fates-rebuilt.cci
```

The script uses 3dstool to extract partition 0 and the reserve partitions,
replace the decompressed ExeFS code payload, recreate the NCCH with
`--not-encrypt`, recreate/pad the CCI, then extract the result again. It also
restores the retail no-crypto NCCH field after verification. It fails unless
the final decompressed `code.bin` matches the requested payload byte-for-byte.
The rebuilt NCCH is not Nintendo-signed, so signature verification is expected
to fail; the unencrypted CCI can nevertheless be loaded by an emulator such as
Azahar. Hardware acceptance still requires a valid signing path.

## Adding a matched function

1. Confirm the exact retail address, size, StackTrace signature, and bytes.
2. Create a class header under `include/` and a readable source file under
   `src/`; preserve old-style ARMCC-compatible declarations.
3. Add the address-named reference assembly under `asm/retail/`.
4. Probe the source against the retail body with the `armcc_41_713` n3ds
   compiler. Use flattened includes for a reproducible scratch context.
5. Add one `implemented` entry to `config/implemented_tus.json`, including the
   source, header, C++ symbol, reference assembly, and scratch slug.
6. Run bootstrap or inventory generation, `verify_tus.py`, `build_base.py`, and
   the objdiff report. Do not mark a function implemented based only on a
   plausible decompilation; require byte evidence.

## CI

`.github/workflows/matching-report.yml` has a static job and an ARMCC
self-hosted matching job. The matching runner needs `FATES_ROM_PATH` and either
`FATES_ARMCC`, `ARMCC_HOME`, or an ignored `tools/armcc/4.1/b713` installation.
It extracts evidence, builds source objects, validates inventory, produces the
objdiff artifact, checks relocation-aware code reconstruction, and verifies the
repacked CCI payload.

The matching job also uploads `build/verify/Fates_report.json` as the
`us_report` artifact expected by [Decomp.dev](https://decomp.dev). Register the
repository and USA version once at
[`decomp.dev/manage/new`](https://decomp.dev/manage/new); the artifact upload
does not require a repository secret or API key. Decomp.dev then reads the
objdiff `measures` block from default-branch workflow artifacts.

The canonical tool bundle now includes the exact ARMCC 4.1 b713 linker at
`tools/armcc/4.1/b713/bin/armlink.exe`. It reports `ARM Linker, 4.1 [Build
713]`; the binary was recovered from the Nintendo ARMCC 4.1 b713 package. The
compiler archive's nested MSI/CAB layout is not needed after this extraction.
`tools/setup.ps1` still reports `FATES_ARMLINK`, `ARMCC_HOME/bin/armlink.exe`,
and the canonical project path. The ARM Compiler 5.06 linker at
`tools/armcc/5.06/b960/tree/bin/armlink.exe` remains auxiliary and must not be
used for exact ARMCC 4.1 b713 matching.

After licensing, a true full-game final link still needs the recovered
data/ABI/section declarations and the complete linker script/region map. The
current source-object and CCI checks deliberately do not claim that missing
reconstruction.

## External tool sources

- [3dstool v1.2.6](https://github.com/dnasdw/3dstool/releases/tag/v1.2.6)
- [objdiff](https://github.com/encounter/objdiff)
- [m2c](https://github.com/matt-kempster/m2c)
- [Arm legacy compiler downloads](https://developer.arm.com/downloads/view/ACOMP5)
