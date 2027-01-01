# How matching works

A function matches when the original compiler turns our C++ into the same bytes as in the game. There are two ways to check that, and they give different numbers.

## Two comparisons

**objdiff** compares one compiled file with the original assembly before linking. It is quick and shows each difference, but it marks some correct functions as different: addresses aren't filled in yet, and the linker still changes a few instructions.

**The link probe** (`tools/link_source_probe.py`) links each function at its original address with Arm's linker and compares the result with the game. This is the stricter and more truthful test, and the one the README counts.

```powershell
.\.venv\Scripts\python.exe tools\link_source_probe.py --unit Unit_GetHasItemNum
.\.venv\Scripts\python.exe tools\link_source_probe.py --continue-on-mismatch
```

Without `--unit` it checks everything and lists each function that differs. Functions that haven't been written are replaced by stubs at the right address.

### Calls that become a `nop`

When a function ends by calling the function right behind it, the linker replaces the jump with a `nop` and lets the code run on. The probe links functions one by one, so it can't see this happen. It accepts the `nop` only when the game's table of names confirms that the next function is the one being called, and reports how many it accepted.

## Updating the progress numbers

After a build and an objdiff report:

```powershell
.\.venv\Scripts\python.exe tools\link_source_probe.py --continue-on-mismatch > build\verify\link-source-probe.log
.\.venv\Scripts\python.exe tools\update_progress.py --measure
```

This stores the result in `config/progress.json` and rewrites the tables in the README. `verify_sources.py` fails when they are out of date.

## What the configuration files hold

| File | Contents |
|---|---|
| `implemented_tus.json` | Every written function, with its source, address and size. Edited by hand or by `merge_candidates.py` |
| `translation_units.json` | All functions of the game. Generated |
| `retail_symbols.json` | Addresses of known global data and functions |
| `retail_layout.json` | Where code and data are in the executable |
| `abi_layout.json` | Class fields confirmed by the game's own code |
| `layout_baseline.json` | Duplicate classes that still need merging. May only get shorter |

## Towards a whole game

These tools are experiments on the way to a full link:

| Tool | What it does |
|---|---|
| `hybrid_link_probe.py` | Puts the matching functions in place and fills the rest with the game's own code |
| `resolve_source_relocations.py` | Fills in addresses without Arm's linker. Stops at symbols that aren't known yet |
| `patch_retail_code.py` | Puts compiled functions into a copy of the executable. Stops at the first difference |
| `repack_cci.py` | Puts an executable back into a `.cci` for an emulator |

An image made this way contains the original game code. Keep it on your own computer. It isn't signed, so a normal console won't accept it.

A build entirely from source still needs all the remaining functions, the global data and the linker script.

## Automatic checks

`checks.yml` runs on every pull request and needs neither the game nor the compiler. `matching-report.yml` makes the full report on a private machine and is only started by hand. Its `us_report` artifact is in the form [decomp.dev](https://decomp.dev) expects.
