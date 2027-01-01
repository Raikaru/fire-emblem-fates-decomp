// Retail symbol: __sti___18_GameConfigMenu_cpp
// Builds the global data of GameConfigMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace {
struct ProcGameConfigMenu : ProcInst {
    void CreateConfigMenu(void);
    void CreateUnitListMenu(void);
};
}

// 0x0072E958
ProcDesc GameConfigMenu_desc[] = {
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcGameConfigMenu::CreateConfigMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcGameConfigMenu::CreateUnitListMenu),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_END,
};
