<p align="center">
  <img src="docs/img/banner.png" alt="Fire Emblem Fates: a matching decompilation in C++" width="100%">
</p>

<p align="center">
  <b>Turning Fire Emblem Fates back into readable C++.</b><br>
  Every function is rebuilt with the original compiler and compared with the game, byte for byte.
</p>

<p align="center">
  <a href="#progress"><b>Progress</b></a> &nbsp;·&nbsp;
  <a href="#getting-started">Getting started</a> &nbsp;·&nbsp;
  <a href="CONTRIBUTING.md">Contributing</a> &nbsp;·&nbsp;
  <a href="docs/MATCHING.md">How matching works</a> &nbsp;·&nbsp;
  <a href="https://github.com/Raikaru/fire-emblem-fates-decomp/issues">Issues</a>
</p>

> [!IMPORTANT]
> **You can't play the game with this.** It isn't a port, and no ROM, art, music or text is included. To compare code with the game you need your own copy of **Fire Emblem Fates: Special Edition** (USA).

## What this is

Fire Emblem Fates is a 2015 strategy RPG for the Nintendo 3DS. This project rewrites its program code as C++ that people can read, so anyone can see how the game works: how units are stored, how the AI decides, how My Castle runs.

The Special Edition cartridge still contains a table with the name of every function. So the names here, like `Unit::GetHasItemNum`, are the developers' own:

```cpp
int Unit::GetHasItemNum(void) const {
    if (items[0].id == 0) return 0;
    if (items[1].id == 0) return 1;
    if (items[2].id == 0) return 2;
    if (items[3].id == 0) return 3;
    if (items[4].id == 0) return 4;
    return 5;
}
```

Compiled with the game's compiler, this gives exactly the same 88 bytes as in the game.

## Progress

**This is at an early stage.** The short functions came first, and most of the long ones are still to do.

<!-- progress:begin -->
| | Functions | |
|---|---:|---:|
| In the game | 26,122 | |
| Written in C++ | **3,643** | 13.9% |
| Byte-identical once linked | **3,637** | 13.9% |

Most of these are short functions. By size they are 463 KB of 5.1 MB, or **8.94%** of the code.

| Part of the game | Written | Total | |
|---|---:|---:|---:|
| Battle maps | 166 | 1,654 | 10.0% |
| My Castle | 194 | 2,575 | 7.5% |
| Preparations, title, multiplayer | 227 | 1,021 | 22.2% |
| Online and local link | 111 | 2,007 | 5.5% |
| Nintendo system libraries | 581 | 7,295 | 8.0% |
| Live2D | 32 | 383 | 8.4% |
| Everything else, such as units, AI, menus and battles | 2,332 | 11,187 | 20.8% |
<!-- progress:end -->

A function counts as byte-identical when it is compiled, linked at its original address and equal to the game's code there. The rest of the written functions still differ somewhere.

## Getting started

You can read and check the source with only [Python](https://www.python.org/) 3.11 or newer:

```
git clone https://github.com/Raikaru/fire-emblem-fates-decomp
cd fire-emblem-fates-decomp
python tools/verify_sources.py --skip-report
```

To compile it and compare it with the game you also need:

| | |
|---|---|
| **Windows** 10 or 11 | The compiler and some of the tools only run there |
| **The game** | A decrypted `.cci` made from your own cartridge |
| **ARMCC 4.1, build 713** | Arm's compiler, which the game was built with. It isn't included |

[Building step by step](docs/BUILDING.md)

## What's in here

| Folder | Contents |
|---|---|
| [`src`](src) | The C++ source. `map::Situation::CanDual` is in `src/map/Situation_CanDual.cpp` |
| [`include`](include) | Classes and their layouts in memory |
| [`asm/retail`](asm/retail) | The original assembly of each function that has been written, for comparison |
| [`config`](config) | The list of all functions, addresses and known layouts |
| [`tools`](tools) | Scripts that extract, build, compare and report |

## Helping out

Small functions are a good first step, and there are thousands left. You can also help by naming unknown fields, merging classes that are still declared in several places, or fixing a function that doesn't match yet. [CONTRIBUTING.md](CONTRIBUTING.md) explains how.

Please never post ROMs, game files or the compiler, in issues either.

## Thanks

[objdiff](https://github.com/encounter/objdiff), [m2c](https://github.com/matt-kempster/m2c), [decomp.me](https://decomp.me), [Ghidra](https://ghidra-sre.org), [3dstool](https://github.com/dnasdw/3dstool) and [ctrtool](https://github.com/3DSGuy/Project_CTR) do much of the heavy lifting.

## Legal

This is an unofficial fan project, not affiliated with or endorsed by Nintendo or Intelligent Systems. Fire Emblem is a trademark of its owners.

The tools and documentation are under the [MIT licence](LICENSE). The reconstructed game code is not ours to license. [NOTICE](NOTICE) says which files are which.
