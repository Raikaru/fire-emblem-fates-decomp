// Retail symbol: __sti___24_CastleLinkButlerMenu_cpp
// Builds the global data of CastleLinkButlerMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct Seq : ProcInst {
    void Menu(void);
    void PostMenu(void);
};
}
}  // namespace castle

// 0x00707308
ProcDesc CastleLinkButlerMenu_desc[] = {
    PROC_CALL_MEMBER(castle::Seq::Menu),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::Seq::PostMenu),
    PROC_LABEL(1),
    PROC_END,
};
