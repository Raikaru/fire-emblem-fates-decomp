// Retail symbol: __sti___17_CastleBgmMenu_cpp
// Builds the global data of CastleBgmMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
struct Museum;
template struct StructData<AccessoryData>;
template struct StructData<Museum>;

namespace castle {
namespace {
struct Seq : ProcInst {
    void MainMenu(void);
};
}
}  // namespace castle

// 0x00706E00
ProcDesc CastleBgmMenu_desc[] = {
    PROC_CALL_MEMBER(castle::Seq::MainMenu),
    PROC_END,
};
