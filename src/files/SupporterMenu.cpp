// Retail symbol: __sti___17_SupporterMenu_cpp
// Builds the global data of SupporterMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct Seq : ProcInst {
    void Init(void);
    void PreMainMenu(void);
    void MainMenu(void);
    void PostMainMenu(void);
    void Exit(void);
};
}
}  // namespace castle

// 0x00707AA8
ProcDesc SupporterMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::Seq::Init),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Seq::PreMainMenu),
    PROC_CALL_MEMBER(castle::Seq::MainMenu),
    PROC_CALL_MEMBER(castle::Seq::PostMainMenu),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::Seq::Exit),
    PROC_END,
};
