# Contributing

Any help is welcome, from a single function to a better field name.

## Ground rules

- **Don't add game files or the compiler.** No ROMs, extracted data, `code.bin`, ARMCC files or links to them.
- **Use only the game itself as your source.** No leaked source code or confidential documents.
- **Don't guess.** A field without evidence is called `unk1C`, after its offset. A function counts as matching only when its bytes do.

## Add a function

Set up the project first: [Building step by step](docs/BUILDING.md).

1. **Pick one.** After setup, `build/verify/symbols.json` has the name, address and size of every function. `build/dashboard/index.html` shows what is written and which large functions are left.
2. **Write it** in `src/`. Put the class in its header in `include/`, and make a new header only if the class has none.
3. **Try it** against the original. [objdiff](https://github.com/encounter/objdiff) opens `objdiff.json` from this folder, and [decomp.me](https://decomp.me) has the right compiler under Nintendo 3DS as `armcc_41_713`.
4. **Register it.** Add an entry to `config/implemented_tus.json` and its original assembly to `asm/retail/`. `tools/merge_candidates.py` does both from a small manifest and checks the address and name.
5. **Run the checks** below, then open a pull request.

```powershell
.\.venv\Scripts\python.exe tools\build_base.py
.\.venv\Scripts\python.exe tools\generate_tu_inventory.py
.\.venv\Scripts\python.exe tools\verify_tus.py
.\.venv\Scripts\python.exe tools\link_source_probe.py --unit <name>
```

The [progress numbers](docs/MATCHING.md#updating-the-progress-numbers) in the README need a full link probe and are then checked automatically.

Without the game or the compiler you can still improve names, headers and comments. Run `python tools/verify_sources.py --skip-report`, and say in the pull request that the build still needs checking.

## Where files go

Files are named after the game's own symbol:

| Symbol | File |
|---|---|
| `map::Situation::CanDual(Force::Type) const` | `src/map/Situation_CanDual.cpp` |
| `Unit::GetHasItemNum(void) const` | `src/Unit_GetHasItemNum.cpp` |
| `FieldActor::~FieldActor(void)` | `src/FieldActor_Destructor.cpp` |
| A second overload of `GetName` | `..._GetName_2.cpp`, in order of address |

Lower-case namespaces are folders. A file with several functions can have a more general name in the same folder. Drafts that aren't built are in `src/unregistered/`.

`tools/verify_sources.py` enforces this. It also rejects a second definition of a class that already exists. Older duplicates are listed in `config/layout_baseline.json`, and that list may only get shorter: after removing some, run `python tools/source_layout.py --shrink-baseline`.

## Classes

One class has one definition, in one header. `include/Unit.h`, `include/ProcInst.h` and `include/BasicMenu.h` show how it should look. Good evidence for a layout:

- constructors, `Clear`, `operator=` and `Serialize`, which touch every field
- vtables, for the order of virtual functions
- the type information in the executable, for class names and base classes

`config/abi_layout.json` records fields that were confirmed this way.

## When it doesn't match

- `#pragma Otime` at the top of the file. Many functions were built for speed.
- A local variable for something that is read twice, or none at all.
- `int` or `unsigned char` instead of `bool`, and signed instead of unsigned.
- A tail call to the function that comes right after it is a `nop` in the game. The linker does that, so the C++ can be correct although objdiff disagrees. [More about this](docs/MATCHING.md)

Files that are generated (`config/translation_units.json`, `objdiff.json`) should never be edited by hand.
