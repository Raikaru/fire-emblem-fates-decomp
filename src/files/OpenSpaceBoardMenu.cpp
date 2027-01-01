// Retail symbol: __sti___22_OpenSpaceBoardMenu_cpp
// Builds the global data of OpenSpaceBoardMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct BoardSeq : ProcInst {
    void MainMenu(void);
    void Exit(void);
};
}
}  // namespace castle

// 0x007085A8
ProcDesc OpenSpaceBoardMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::BoardSeq::MainMenu),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::BoardSeq::Exit),
    PROC_WAIT_MSEC(125),
    PROC_END,
};
