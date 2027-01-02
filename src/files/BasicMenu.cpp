// Retail symbol: __sti___13_BasicMenu_cpp
// Builds the global data of BasicMenu.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "BasicMenu.h"
#include "ProcInst.h"

// 0x0072E23C
ProcDesc BasicMenu_desc[] = {
    PROC_CALL_MEMBER(BasicMenu::Build),
    PROC_CALL_MEMBER(BasicMenu::AfterBuild),
    PROC_CALL_MEMBER(BasicMenu::DarknessStart),
    PROC_UPDATE_MEMBER(BasicMenu::WindowOpen),
    PROC_CALL_MEMBER(BasicMenu::FadeIn),
    PROC_WAIT_WHILE_MEMBER(BasicMenu::IsFadeWait),
    PROC_CALL_MEMBER(BasicMenu::BeforeTick),
    PROC_UPDATE_MEMBER(BasicMenu::TickImpl),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(BasicMenu::DarknessStop),
    PROC_CALL_MEMBER(BasicMenu::FadeOut),
    PROC_WAIT_WHILE_MEMBER(BasicMenu::IsFadeWait),
    PROC_UPDATE_MEMBER(BasicMenu::WindowClose),
    PROC_END,
};
