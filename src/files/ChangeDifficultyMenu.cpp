// Retail symbol: __sti___24_ChangeDifficultyMenu_cpp
// Builds the global data of ChangeDifficultyMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace ChangeDifficultyMenu {
namespace {
struct ProcSequence : ProcInst {
    void CreateDifficulty(void);
    void CreateMode(void);
    void CreateConfirm(void);
};
}
}  // namespace ChangeDifficultyMenu
}  // namespace castle

// 0x007077AC
ProcDesc ChangeDifficultyMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ChangeDifficultyMenu::ProcSequence::CreateDifficulty),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::ChangeDifficultyMenu::ProcSequence::CreateMode),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::ChangeDifficultyMenu::ProcSequence::CreateConfirm),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_END,
};
