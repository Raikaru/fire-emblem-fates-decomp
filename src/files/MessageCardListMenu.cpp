// Retail symbol: __sti___23_MessageCardListMenu_cpp
// Builds the global data of MessageCardListMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct ListSeq : ProcInst {
    void MainMenu(void);
    void PreRelianceMenu(void);
    void TickRelianceMenu(void);
    void PostRelianceMenu(void);
};
}
}  // namespace castle

// 0x00706BB8
ProcDesc MessageCardListMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ListSeq::MainMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::ListSeq::PreRelianceMenu),
    PROC_UPDATE_MEMBER(castle::ListSeq::TickRelianceMenu),
    PROC_CALL_MEMBER(castle::ListSeq::PostRelianceMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_END,
};
