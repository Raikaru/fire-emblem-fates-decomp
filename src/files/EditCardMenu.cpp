// Retail symbol: __sti___16_EditCardMenu_cpp
// Builds the global data of EditCardMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "BasicMenuPosition.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct MenuSeq : ProcInst {
    void MainMenu(void);
    void PostTextEdit(void);
};
}
}  // namespace castle

namespace {
struct MenuPosition : BasicMenuPosition {};
MenuPosition EditCardMenu_position;
}

// 0x00708434
ProcDesc EditCardMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::MenuSeq::MainMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::MenuSeq::PostTextEdit),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_WAIT_FRAME(1),
    PROC_END,
};

// 0x007084D4
