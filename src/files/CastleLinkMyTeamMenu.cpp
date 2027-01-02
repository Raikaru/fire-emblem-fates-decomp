// Retail symbol: __sti___24_CastleLinkMyTeamMenu_cpp
// Builds the global data of CastleLinkMyTeamMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "BasicMenuPosition.h"
#include "Fade.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct SeqFadeIn : ProcInst {
    void Branch(void);
    void FadeIn(void);
};
}
}  // namespace castle

namespace {
struct MenuPosition : BasicMenuPosition {};
MenuPosition CastleLinkMyTeamMenu_position;
}

// 0x00708174
ProcDesc CastleLinkMyTeamMenu_desc[] = {
    PROC_CALL_MEMBER(castle::SeqFadeIn::Branch),
    PROC_LABEL(0),
    PROC_WAIT_FRAME(4),
    PROC_CALL_MEMBER(castle::SeqFadeIn::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(1),
    PROC_END,
};

// 0x00708214
