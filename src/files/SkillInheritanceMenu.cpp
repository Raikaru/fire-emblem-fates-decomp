// Retail symbol: __sti___24_SkillInheritanceMenu_cpp
// Builds the global data of SkillInheritanceMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct Seq : ProcInst {
    void PreMainMenu(void);
    void MainMenu(void);
    void PostMainMenu(void);
    void Exit(void);
};
}
}  // namespace castle

// 0x00707888
ProcDesc SkillInheritanceMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::Seq::PreMainMenu),
    PROC_CALL_MEMBER(castle::Seq::MainMenu),
    PROC_CALL_MEMBER(castle::Seq::PostMainMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Seq::Exit),
    PROC_END,
};
