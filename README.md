# Fire Emblem Fates Special Edition decompilation

This repository tracks the USA New 3DS ARM binary and a source-backed ARMCC
matching workflow. The retail StackTrace metadata currently covers 26,122
functions. `config/implemented_tus.json` records the readable C++ functions;
the remaining functions stay in the generated inventory until their source is
reconstructed.

## Status summary

- Complete today: ROM-free source/report verification, source-object builds
  with ARMCC 4.1 b713, TU inventory generation, objdiff matching report and
  dashboard, retail layout/ABI anchor validation, canonical-armlink
  source-link diagnostics, and a verified transitional full-address hybrid
  image.
- Blocked today: `tools/patch_retail_code.py` and
  `tools/resolve_source_relocations.py` abort on known compiler floors
  (see "Current limits" below); the full all-C++ game link, data-section
  reconstruction, and a Nintendo-signed repacked CCI are not yet complete.

The numbers below are the values observed from the current registries and
`config/implemented_tus.json`: 2,645 implemented TUs and 2,681 implemented
functions; the regenerated manifest holds 3,577 logical TUs (932 inventory +
2,645 implemented). Keep both registries synchronized by running the
documented inventory pipeline; do not hand-edit generated files.

## Toolchain

The target compiler is ARMCC 4.1 build 713 (`armcc_41_713`). The local command
line adds `--cpu MPCore` so ARMCC emits the New 3DS ARM11/VFP object attributes.
`tools/build_base.py` honors `FATES_ARMCC` or `ARMCC_HOME`, then auto-detects the
canonical local installation at `tools/armcc/4.1/b713`.

ARMCC is an authorized external tool and is not downloaded by this repository.
For a local archive containing the compiler releases:

```powershell
New-Item -ItemType Directory -Force tools/armcc | Out-Null
Copy-Item C:\path\to\armcc.zip tools\armcc\armcc.zip
Expand-Archive -Force tools\armcc\armcc.zip tools\armcc
```

`tools/armcc/` is ignored. The setup script installs the open extraction,
repacking, disassembly, m2c, and objdiff tools. It reports the installed ARMCC
and 3dstool paths without modifying the compiler installation.

## Clean bootstrap (ROM-gated)

Run from PowerShell in the repository root:

```powershell
.\tools\setup.ps1 -SkipGhidra
.\tools\bootstrap.ps1 `
  -Rom "D:\path\to\Fire Emblem Fates - Special Edition (USA).cci" `
  -SkipSetup -SkipGhidra
```

Bootstrap extracts ExeFS and debug StackTrace files, generates the retail
symbol/disassembly evidence, regenerates the complete TU inventory, and checks
that every StackTrace entry is represented exactly once. Optional flags:
`-FullRomfs` extracts the full ROMFS instead of the debug subset, and
`-SkipExtract` runs the ROM-free verification gate instead of extraction.

`config/retail_layout.json` records the recovered text, rodata, data, and bss
virtual regions, packed file offsets, sizes, and alignment. The currently
proven game-owned function/data anchors are in
`config/retail_symbols.json`; `tools/validate_retail_layout.py` checks their
literal-pool addresses and the `DishWindow` string against the extracted
retail image. These are link-layout foundations, not a claim that every class
or global declaration has been recovered.
`config/abi_layout.json` records only ABI fields directly evidenced by retail
instructions so far, including the `ProcInst` descriptor, hierarchy links,
flags, timing, callback, and state offsets. It is intentionally incomplete
until the remaining class and descriptor layouts are recovered.

## ROM-free verification (no retail CCI required)

```powershell
.\.venv\Scripts\python.exe tools\verify_sources.py
.\.venv\Scripts\python.exe tools\build_base.py --check
```

`tools/verify_sources.py` validates that every implemented TU's source and
reference assembly exist, contain the declared names, and agree with the
committed manifest; it also checks the manifest's internal counts, the retail
layout/ABI anchors, and (unless `--skip-report` is passed) the existing objdiff
report and dashboard artifacts. It needs no retail CCI, no ARMCC, and no
network. `tools/build_base.py --check` verifies ARMCC presence and prints the
resolved compiler path without building.

## Build and matching report

```powershell
.\.venv\Scripts\python.exe tools\build_base.py
.\.venv\Scripts\python.exe tools\generate_tu_inventory.py
.\.venv\Scripts\python.exe tools\verify_tus.py
.\tools\objdiff\objdiff-cli.exe report generate `
  -p . -o build\verify\Fates_report.json -f json
```

`build_base.py` compiles every implemented TU with the canonical ARMCC flags
(`-O2 --cpp --arm --cpu MPCore -I include`) into `build/tu-base/`.
`tools/merge_wave_candidates.py` validates a reviewed wave manifest against
the retail StackTrace symbols, writes its raw reference assembly, and merges
the source-backed entries into `config/implemented_tus.json`; it is the
controlled path for adding a readable source wave.
`generate_tu_inventory.py` regenerates `config/translation_units.json` and
`objdiff.json` from the retail symbols and assembles raw retail target objects
under `build/tu-targets/` (requires a GNU ARM assembler or clang). Note that
generating the inventory rewrites the shared manifest and `objdiff.json`; run
it only as part of the pipeline. `verify_tus.py` checks the manifest against
retail symbols, and the objdiff CLI produces `build/verify/Fates_report.json`.
The current report's `measures` block reports 26,117 code-bearing functions,
1,904 matched (7.2903%), 23,980 matched code bytes (0.4517%), and a 0.6580%
fuzzy-match score across 3,553 logical translation units. These values are
regenerated artifacts, not estimates. Seventy-three reviewed VPS waves now
cover 642 compact/accessor functions across `FileBase`,
`VertexBuffer`, `TalkLog`, `Model`, `Unit`, Live2D, title, debug, castle,
network, sound, save, reliance, family, versus, light, sortie menus, AI, animation,
camera, `PartsData`, `SceneNode`, `AABB`, `ObjectBase`, `BattleUnit`,
`VariableSizeDataManager`, `MoveTime`, `EffectCallback`, `prim::State`, `Path`, `ICamera`, `ITexture`, `Graphics`, `GetStereoCamera`, `AutoCamera`, `BattleUnit`, `EffectNode`, `FieldWorld`, `PlantModel`, `OldDocItem`, `ProcFormat`, `ProcLive2D`, `ProcMuseum`, `ProcMyRoom`, and related data/range classes. One hundred twenty-four
standalone wave objects are 100% matched in objdiff;
the wave18 `SceneNode::SetLocalBox` object is also standalone-exact, while its
literal-pool and relocation companions remain fuzzy in standalone objdiff but
are byte-identical after canonical ARMCC/WiBo linking (the BattleUnit call uses
the recovered `SceneSystem::GetDeltaTime` address). Wave19's stream serializer
is instruction-identical before its three expected `Stream` call relocations.
Wave20's `util::MoveTime::Evaluate` is exact through its recovered frame-rate
anchor at `0x006DCA9C`.
Wave21's `prim::State::SortComp` is a standalone 24-byte exact comparator.
Wave22's `Path::IsCompressPath` is canonical-link exact through the recovered
`sut::hasext` call at `0x0012FCF8`.
Wave23's `ICamera::GetViewProj` is a standalone 32-byte exact accessor.
Wave24's `ITexture::HasColorFormat` is a standalone 24-byte exact accessor.
Wave25's `Graphics::IsStereoMode` is canonical-link exact through the recovered
`Graphics::g_data` address at `0x006DB448`.
Wave26's `GetStereoCamera` is canonical-link exact through its recovered global
pointer at `0x006DB564`.
Wave27's `AutoCamera::ChangeToWinCut` is a standalone 24-byte exact virtual
dispatch method.
Wave28's `BattleUnit::SetMagicMissed` and `ChangeMagicTargetSide` are exact
28-byte null-guarded virtual dispatch methods.
Wave29's six `EffectNode` flag setters, `BattleUtil::IsBossBattle`, and five
relocation-bearing `FieldWorld`/`BattleUnit`/`BattleUtil` methods are all
byte-identical after canonical ARMCC/WiBo linking.
Wave30's ten `PlantModel`, `OldDocItem`, `ProcFormat`, `ProcLive2D`,
`ProcMuseum`, and `ProcMyRoom` methods are likewise byte-identical after
canonical linking (four are standalone-exact in objdiff).
Wave31's sixteen `RandomSeed`, `TextEditor`, `BattleWorld`, `FaceManager`,
`FieldShadow`, `FrameBuffer`, `GameProfile`, `ItemSubKind`, `SideCamera`,
`StructList`, `StructFile`, `StructNode`, `TalkString`, and `TalkWindow` methods
are byte-identical after canonical ARMCC/WiBo linking (three are
standalone-exact in objdiff).
Wave32 adds the standalone-exact `Live2DVoice::VoiceIdxMgr` constructor.
Wave33 adds `Personality::Get` and the `SceneSystem` time-rate/delta-time
accessors; their literal-pool companions are fuzzy in standalone objdiff but
byte-identical after canonical ARMCC/WiBo linking.
Wave34 adds 31 `ContentsUtil`, `DelayManager`, `EffectSystem`, `FaceInstance`,
`FieldWeather`, `GameUserData`, `Live2DDefine`, menu, sequence, voice, and
`PrivateSkill` methods; all are byte-identical after canonical ARMCC/WiBo
linking (five are standalone-exact in objdiff).
Wave35 adds 16 `ProcAcceShop`, `ProcGameInfo`, `RelianceItem`, `RepeatNoItem`,
`SoundActor3D`, `SoundPrivate`, `ToggleButton`, and `UnitListMenu` methods.
All 16 source sections are byte-identical after canonical ARMCC/WiBo linking,
including the two deleting-destructor bodies via the repository's no-RTTI ABI
stubs.
Wave36 adds 24 menu, movie, camera, content, effect, accessory, and field
methods from the `0x001C4000`–`0x001D0000` VPS sweep. Their source sections
are covered by exact ARMCC/WiBo probes; canonical-link validation is run on the
VPS before publication.
Wave37 adds eight `GameFontHelper`, menu, `ItemEnumerator`, and museum-list
methods from the `0x001D0000`–`0x001D4000` sweep. Their source sections are
covered by exact ARMCC/WiBo probes and are canonical-linked on the VPS.
The wave objects are independently reproducible with ARMCC/WiBo.
Wave38 adds 27 `ProcDelaySound`, `TeamMemberItem`, `TimeController`,
`WeaponInteract`, `DeliveryMessage`, `EncounterCamera`, `FaceDataManager`,
`GameSkipControl`, `LinkBitArray`, name-getter, and `ChapterSequence` methods
from the `0x001D4000`–`0x001E4000` sweeps. All 27 source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS.
Wave39 adds five `ProcTalkManager` skip, priority, existence, fade, and start
methods from the `0x001E4000`–`0x001E8000` sweep. Their source sections are
covered by exact ARMCC probes and are canonical-linked on the VPS.
Wave40 adds seven `BattleController`, `BattleSoundActor`, `CameraButtonProc`,
`FoodMenuMultiple`, and `GameDialogItemNo` methods from the
`0x001E8000`–`0x001EC000` sweep. All seven source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS.
Wave41 adds thirteen `Live2DHeartGauge`, menu, love-check, sound-monitor,
release-scene, and `ShortTalkFactory` methods from the
`0x001EC000`–`0x001F0000` sweep. All thirteen source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS.
Wave42 adds five `TalkWindowDrawer`, `TalkCodeDisposer`, and
`ViewerUnitStatus::AbilityWindow` dispatch/cleanup methods from the
`0x001F0000`–`0x001F4000` sweep. All five source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS.
Wave43 adds `ViewerUnitStatus::AbilityWindow::ToDetail`,
`ViewerUnitStatus::AbilityWindow::ToSimple`, and `ViewerUnitStatus::HideHelp`
from the `0x001F4000`–`0x001F8000` sweep. All three source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS.
Wave44 adds `ActionDualSupport::Leave`, `BasicMenuPosition::Set`,
`BattleUnitResName::ClearEventAnims`, and `BattleUnitResName::ClearBattleAnims`
from the `0x001F8000`–`0x001FC000` sweep. All four source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS; the latter three
are standalone-exact in objdiff.
Wave45 adds `BossWaitingCamera::Leave`, three CardEntrySequence menu dispatch
methods, and `CastleLowerDrawer::SetupTimeInfo` from the
`0x001FC000`–`0x00200000` sweep. All five source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; the four menu/time methods are
standalone-exact in objdiff.
Wave46 adds nine `CastleLowerDrawer`, `CommonWaitMessage`, flag-manager,
`MyRoomTopMenuItem`, `GameDialogItemYes`, `MRUI_Unit_Disable`, and
`MealConfirmDialog` methods from the `0x00200000`–`0x00204000` sweep. All nine
source sections are byte-identical after canonical ARMCC/WiBo linking on the
VPS; five are standalone-exact in objdiff.
Wave47 adds `UnitConfirmNoItem::ACall`, `UnitConfirmNoItem::GetName`, and
`CEmotionController::SetEmotion(Emotion::Type)` from the
`0x00204000`–`0x00208000` sweep. All three source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; the standalone objects remain
fuzzy in objdiff where literal pools and relocations are involved.
Wave48 adds `CutSceneController::DisableFadeOnDisposeTest`, `Hide`, `Show`,
and `GameLinkGlobalData::Finalize` from the `0x00208000`–`0x0020C000` sweep.
All four source sections are byte-identical after canonical ARMCC/WiBo linking
on the VPS; their literal-pool and relocation companions remain fuzzy in
standalone objdiff.
Wave49 adds eight `GameUserGlobalData`, `GameUserLinkRating`, and menu name/
dispatch methods from the `0x0020C000`–`0x00210000` sweep. All eight source
sections are byte-identical after canonical ARMCC/WiBo linking on the VPS;
their literal-pool and relocation companions remain fuzzy in standalone
objdiff.
Wave50 adds eight `ProcTutorialViewer`, `UnitConfirmYesItem`,
`AccessoryAcitonData`, and `AcceShopTopMenuItem` methods from the
`0x00210000`–`0x00214000` sweep. All eight source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; their literal-pool and
relocation companions remain fuzzy in standalone objdiff.
Wave51 adds ten `JobIntroStartCamera`, menu name, `SystemMessageCaller`, and
`GameUserLinkExchange` methods from the `0x00214000`–`0x00218000` sweep. All ten
source sections are byte-identical after canonical ARMCC/WiBo linking on the
VPS; their literal-pool and relocation companions remain fuzzy in standalone
objdiff.
Wave52 adds four `MI_JailTopMenu`, `MI_DiningTopMenu`, and
`RadialBlurController` methods from the `0x00218000`–`0x0021C000` sweep. All
four source sections are byte-identical after canonical ARMCC/WiBo linking on
the VPS; their literal-pool and relocation companions remain fuzzy in
standalone objdiff.
Wave53 adds ten menu-name and `CameraButtonController` state methods from the
`0x0021C000`–`0x00220000` sweep. All ten source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; their literal-pool and
relocation companions remain fuzzy in standalone objdiff.
Wave54 adds six individual-menu, castle-sequence, and menu-name accessors from
the `0x00220000`–`0x00224000` sweep. All six source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; their literal-pool and
relocation companions remain fuzzy in standalone objdiff.
Wave55 adds six singleton/state accessors and a marriage-community menu-name
getter from the later game-code sweep. All six source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS; their
literal-pool and relocation companions remain fuzzy in standalone objdiff.
Wave56 adds five `castle::MainSeq` state accessors from the
`0x004948EC`–`0x00494A98` sweep. All five source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; their literal-pool and
relocation companions remain fuzzy in standalone objdiff.
Wave57 adds three `castle::Accessory` byte-count updates from the
`0x00499AE8`–`0x00499B48` sweep. All three source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; their literal-pool and
relocation companions remain fuzzy in standalone objdiff.
Wave58 adds eight sortie-menu `Mess::Get` string accessors from the
`0x004B376C`–`0x004B3B0C` sweep. All eight source sections are byte-identical
after canonical ARMCC/WiBo linking on the VPS; their inline string data and
relocation companions remain fuzzy in standalone objdiff.
Wave59 adds thirty-two sortie-menu string, state, and dispatch accessors from
the `0x004B43E4`–`0x004BD524` sweep. All thirty-two source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS; their inline
string data and relocation companions remain fuzzy in standalone objdiff.
Wave60 adds twenty-one versus-menu and AI accessors from the
`0x004C08C8`–`0x004C8584` sweep. All twenty-one source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS; their literal
pool and relocation companions remain fuzzy in standalone objdiff.
Wave61 adds thirteen AIThink and battle/menu accessors from the
`0x004CE254`–`0x004D718C` sweep. All thirteen source sections are
byte-identical after canonical ARMCC/WiBo linking on the VPS; their literal
pool and relocation companions remain fuzzy in standalone objdiff.
Wave62 adds thirty-nine Chapter, ExtSave, ProcSpa, Sound3D, TalkLog, Terrain,
ASTM_Buy, AccActor, AnimClip, and AnimCtrl accessors from the
`0x004D94BC`–`0x004E36F8` sweeps. All thirty-nine source sections were
byte-verified after canonical ARMCC/WiBo linking on the VPS; their literal
pool and relocation companions remain fuzzy in standalone objdiff.
Wave63 adds thirty-four new ExpTable, GameSkip, GameTime, Graphics, ITexture,
InfoHelp, ItemKind, MainMenu, MapRange, MovieBGM, ProcInst, and ProcJail
accessors from the `0x004E629C`–`0x004EEA48` sweeps. Their source sections
were exact-probed with ARMCC/WiBo on the VPS; relocation-bearing sections
remain represented by their canonical reference bytes in standalone objdiff.
Wave64 adds twenty-seven BasicMenu, BattleSeq, UnitIcon, UnitMenu, UnitPool,
murakami, handicap, and ASBU accessors from the `0x004F45D4`–`0x004FBEA4`
sweeps. Their source sections were exact-probed with ARMCC/WiBo on the VPS;
`BasicMenu::SetVisibleOpenClose` remains deferred as a documented
compiler-scheduling near miss.
Wave65 adds three ItemSkill, MRUI_Unit, and `map::World` accessors from the
`0x00500CB0`–`0x00503854` sweep. Their source sections were exact-probed with
ARMCC/WiBo on the VPS; the larger SceneNode and route-table candidates remain
deferred.
Wave66 adds thirty-one new BattleSeq, BodyActor, FaceCutIn, FieldArea,
BattleUnit, EffectData, GameEffect, EffectObject, JobIntroData, ContentsLocal,
RawFileObject, GameConfigData, SoundFactory, GameSkipControl, and
BattleUnitParams accessors across the `0x004FC048`–`0x0050BD38` sweeps. Their
source sections were exact-probed with ARMCC/WiBo on the VPS; DebugDraw,
ColsArray, emitter-alive, and destructor/thunk candidates remain deferred.
Wave67 adds twenty FlagManagerNoName, GameChapterRecord, RatingHistoryPool,
CameraStateMachine, and Nintendo networking accessors from the
`0x0050C9A4`–`0x00515954` sweeps. Their source sections were exact-probed and
byte-verified against the retail image; `InetAddress::GetKey` remains deferred
because its redundant word-assembly schedule is not reproduced by the simple
layout probe.
Wave68 adds fifteen `nn::pia`/`nw::snd`/`nw::h3d` transport and stream accessors
plus `map::Camera`/`map::Situation` methods from the
`0x0051F740`–`0x00527EC8` sweeps. Their source sections were byte-verified
against the retail image; the remaining SDK filter/runtime methods and larger
`UnitPose_t` setup remain deferred pending layout recovery.
Wave69 adds twenty `map::Mind`, `map::ProcSequence`, `map::Actor`, `map::Image`,
`map::Panel`, `map::Situation`, `AABB`, `Item`, and `Unit` accessors from the
`0x005261A8`–`0x0052F4FC` sweeps. Their source sections were exact-probed and
byte-verified against the retail image; `AABB` intersection/center helpers,
`Unit::GetItemEquipped`, and larger layout-heavy candidates remain deferred.
Wave70 adds `Unit::GetFamilyChild` from the `0x005306C0` sweep; the adjacent
packet, graphics, and serialization-heavy candidates remain deferred pending
ABI/layout reconstruction.
Wave73 adds `UniqueArchiveObject::GetSurely` from the `0x0054947C` sweep;
resource and field helpers that require additional ABI/layout reconstruction
remain deferred.

The self-contained progress dashboard can be generated from the same evidence:

```powershell
.\.venv\Scripts\python.exe tools\build_dashboard.py
```

It writes `build/dashboard/index.html` with implementation coverage, current
objdiff metrics, the implemented-function list, and a size-ranked exploration
queue for the remaining inventory.

## Source relocation and canonical-linker probes (ROM-gated, partial)

`tools/resolve_source_relocations.py` resolves the source-backed `.text` ARM
relocations against the recovered retail anchors and writes
`build/relinked/source-linked-code.bin`; it verifies the resolved source bytes
rather than copying retail relocation words. The output remains an intermediate
image because unimplemented code and unrecovered data still use the retail base.
The current object set carries source `.text` `R_ARM_*` records; this count
grows as implementations are added. The resolver remains an intermediate
audit because the source set still contains unrecovered external relocation
symbols and does not model the canonical linker's alias folding.

`tools/link_source_probe.py` exercises the canonical local ARMCC 4.1 b713
`armlink.exe` with a generated retail-address scatter file and typed stubs for
the recovered external symbols, slicing multi-function TUs per symbol. Use
`--dry-run` to enumerate the planned regions, or `--continue-on-mismatch` to
report every mismatching linked section instead of stopping at the first one.
It is a reproducible source-link probe, not the final all-game link.

`tools/hybrid_link_probe.py` is a transitional full-address experiment. It
places the verified source slices and source literal pools at retail virtual
addresses, places the recovered source `.data` regions, fills uncovered
file-backed regions with explicitly labelled raw retail fallback objects,
rejects overlap or unresolved symbol recovery, and writes `hybrid-linked.axf`,
`hybrid-code.bin`, and `hybrid-report.json` under the selected output
directory. Its report must retain `"all_cpp_link": false`; raw fallback is not
source reconstruction.

`tools/patch_retail_code.py` compares every non-relocation source `.text` byte
with retail and validates relocation slots against the retail link before
writing a `code.bin` copy.

## Current limits (honest status)

`tools/patch_retail_code.py` and `tools/resolve_source_relocations.py` remain
intermediate audits; they do not yet produce a complete source-built image.
The current canonical-linker probe is the more precise check because it places
each implemented function at its retail address and resolves its relocations.

The retained full `tools/link_source_probe.py --continue-on-mismatch` baseline
predates the later VPS waves: it links 1,959 of the then-1,996
implemented functions byte-identically and reports 37 mismatches. The exact
labels retained as raw-retail fallback by that transitional probe are:

```text
fn_001938A8  fn_0019B168  fn_001D2968  fn_001D8E44  fn_001D942C
fn_001DA0D8  fn_001E3B98  fn_001E3BB0  fn_0020283C  fn_00202C24
fn_0020320C  fn_002061B4  fn_0020664C  fn_0020AE0C  fn_0020B30C
fn_0020E9DC  fn_0020E9E8  fn_00211FB0  fn_0021C1AC  fn_0021C1B8
fn_0021C418  fn_0021D8C0  fn_00342574  fn_00442494  fn_00445278
fn_0044598C  fn_00445A30  fn_00449C38  fn_0044A6F0  fn_004514D4
fn_004543A8  fn_0045A380  fn_004645C0  fn_00493B84  fn_00500114
fn_00508A18  fn_0054541C
```

The canonical run also places the recovered `CastleUserData` float table and
`live2d::NullValue` string literal pools. These checks deliberately do not
claim full-game reconstruction: the final link still needs all inventory
functions and the complete data/ABI/global section declarations.

The verified transitional baseline in
`build/relinked/hybrid-link-probe-final-7/hybrid-report.json` predates the VPS
wave and places 1,959 of its 1,996 implemented functions as source slices
(21,084 bytes), places 12
source data regions (52 bytes), and leaves the 37 known mismatches in 1,349
explicitly labelled raw-retail fallback runs (6,259,056 bytes; 99.6643% of the
source/fallback total). It emits a 0x5FF000-byte `hybrid-code.bin` and
`hybrid-linked.axf`; the image compares byte-for-byte with retail
(`f9bb025d97941e6ddfead7b40aa96cd18d8db4c4e6298207dc2144a57d1f087c`).
The report intentionally records `"all_cpp_link": false`: this proves the
address/section mechanism, not completion of the missing inventory source.

## Repacking a CCI

After producing a rebuilt decompressed `code.bin` (for example the output of
`patch_retail_code.py` once the floors above are resolved):

```powershell
.\.venv\Scripts\python.exe tools\repack_cci.py `
  --rom "D:\path\to\Fire Emblem Fates - Special Edition (USA).cci" `
  --code build\relinked\code.bin `
  --output build\repacked\fates-rebuilt.cci
```

For the verified transitional image, use
`build\relinked\hybrid-link-probe-final-7\hybrid-code.bin` as `--code` and
choose a separate output such as `build\repacked\fates-hybrid-final-7.cci`.
The repacker checks the embedded payload exactly; it does not make the CCI
container byte-identical to retail.

The script uses 3dstool to extract partition 0 and the reserve partitions,
replace the decompressed ExeFS code payload, recreate the NCCH with
`--not-encrypt`, recreate/pad the CCI, then extract the result again. It also
restores the retail no-crypto NCCH field after verification. It fails unless
the final decompressed `code.bin` matches the requested payload byte-for-byte.
The rebuilt NCCH is not Nintendo-signed, so signature verification is expected
to fail; the unencrypted CCI can nevertheless be loaded by an emulator such as
Azahar. Hardware acceptance still requires a valid signing path. The ROM is
required for repacking; there is no ROM-free path for this step.

## Emulator startup smoke

Azahar's GUI accepts the CCI as a positional argument; this installed build
has no headless mode. Bound the process and stop it after observing the title
boot log:

```powershell
Start-Process -FilePath "C:\Program Files\Azahar\azahar.exe" `
  -ArgumentList "`"D:\Fire Emblem Fates decomp\build\repacked\fates-hybrid-final-7.cci`""
Start-Sleep -Seconds 20
Get-Process azahar | Select-Object Id,Responding,MainWindowTitle
Stop-Process -Name azahar -Force
```

Acceptance evidence is a window title containing `Fire Emblem Fates` and
`%APPDATA%\Azahar\log\azahar_log.txt` entries for `BootGame`, the title
program ID `0004000000179800`, and service traffic. A forced stop exits with
code 1; that is expected for this bounded GUI smoke test.

## Source layout

Sources are named after their retail StackTrace symbol. Lower-case namespaces
become directories and the remaining scopes become the file name:
`castle::Actor::GetName(void)` lives in `src/castle/Actor_GetName.cpp`, and a
symbol without a namespace lives directly in `src/`. Destructors use
`Class_Destructor`. When overloads or anonymous-namespace classes share a
name, later addresses get `_2`, `_3`, and so on. A file that holds several
functions may choose a descriptive name but follows the same directory rule.

`tools/verify_sources.py` enforces this. It rejects wave, band, and `fn_`
address names, sources missing from the registry, and new duplicate class
definitions: extend the existing header instead of declaring another partial
copy. Older headers and duplicates are listed in `config/layout_baseline.json`,
which may only shrink; after fixing some, run
`python tools/source_layout.py --shrink-baseline`. Unregistered drafts are kept
in `src/unregistered/` and are not built.

## Adding a matched function

1. Confirm the exact retail address, size, StackTrace signature, and bytes.
2. Add the class to its header under `include/`, creating the header only if
   the class has none, and add a source file under `src/` following the layout
   above; preserve old-style ARMCC-compatible declarations.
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
objdiff artifact and dashboard, optionally exercises the canonical and
transitional hybrid linkers, checks relocation-aware code reconstruction, and
verifies the repacked CCI payload.

The matching job also uploads `build/verify/Fates_report.json` as the
`us_report` artifact expected by [Decomp.dev](https://decomp.dev). Register the
repository and USA version once at
[`decomp.dev/manage/new`](https://decomp.dev/manage/new); the artifact upload
does not require a repository secret or API key. Decomp.dev then reads the
objdiff `measures` block from default-branch workflow artifacts. The artifact
name is the stable USA version slug `us_report` (the project also uploads the
report under `Fates_report` for local consumption); change it only if the
Decomp.dev version slug changes.

`tools/setup.ps1` reports `FATES_ARMLINK`, `ARMCC_HOME/bin/armlink.exe`, and
the canonical project path. The ARM Compiler 5.06 linker at
`tools/armcc/5.06/b960/tree/bin/armlink.exe` remains auxiliary and must not be
used for exact ARMCC 4.1 b713 matching.

A true full-game final link still needs the recovered data/ABI/section
declarations, all inventory functions, and the complete linker script/region
map. The current source-object and CCI checks deliberately do not claim that
missing reconstruction.

## External tool sources

- [3dstool v1.2.6](https://github.com/dnasdw/3dstool/releases/tag/v1.2.6)
- [objdiff](https://github.com/encounter/objdiff)
- [m2c](https://github.com/matt-kempster/m2c)
- [Arm legacy compiler downloads](https://developer.arm.com/downloads/view/ACOMP5)
