# Building step by step

There is no finished game to build yet. "Building" here means compiling every reconstructed function and comparing it with yours.

## What you need

- Windows 10 or 11 with PowerShell, and Python 3.11 or newer
- A decrypted `.cci` of **Fire Emblem Fates: Special Edition (USA)**, `CTR-P-BFZE`, made from your own cartridge
- **ARMCC 4.1, build 713**, from your own installation
- A GNU ARM assembler (`arm-none-eabi-as`) or clang

Put the compiler in `tools\armcc\4.1\b713`, so that `tools\armcc\4.1\b713\bin\armcc.exe` exists, or set `FATES_ARMCC` to the path of `armcc.exe`. Git ignores that folder.

## Set up

In PowerShell, in the project folder:

```powershell
.\tools\setup.ps1 -SkipGhidra
.\tools\bootstrap.ps1 -Rom "D:\path\to\your game.cci" -SkipSetup -SkipGhidra
```

The first line downloads the open-source tools and checks their hashes. The second extracts the program and its table of names into `build/`, which Git ignores too. Leave out `-SkipGhidra` if you want Ghidra set up as well.

Check that the compiler is found:

```powershell
.\.venv\Scripts\python.exe tools\build_base.py --check
```

## Build and compare

```powershell
.\.venv\Scripts\python.exe tools\build_base.py
.\.venv\Scripts\python.exe tools\generate_tu_inventory.py
.\.venv\Scripts\python.exe tools\verify_tus.py
.\tools\objdiff\objdiff-cli.exe report generate -p . -o build\verify\Fates_report.json -f json
.\.venv\Scripts\python.exe tools\build_dashboard.py
```

Then open `build\dashboard\index.html` for an overview, or this folder in `tools\objdiff\objdiff.exe` to compare functions side by side.

Everything is compiled with `-O2 --cpp --arm --cpu MPCore -I include`, except for entries in `config/implemented_tus.json` that set their own `flags`.

## Checks

| Command | Needs | What it checks |
|---|---|---|
| `verify_sources.py --skip-report` | Python | Names, folders, registries and the README numbers agree |
| `verify_sources.py` | A finished build | The same, plus the report and dashboard |
| `verify_tus.py` | The extracted game | Every function is listed once, at the right address |
| `validate_retail_layout.py` | The extracted game | Known addresses and fields fit the game |
| `link_source_probe.py` | Game and ARMCC | The linked functions equal the game's bytes |

Next: [How matching works](MATCHING.md)
