// Retail symbol: __sti___19_EditMessageMenu_cpp
// Builds the global data of EditMessageMenu.cpp. The rest of that file is not here yet.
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
    void Init(void);
    void MainMenu(void);
    void CallTextEditor(void);
    void PostTextEditor(void);
};
}
}  // namespace castle

namespace {
struct MenuPosition : BasicMenuPosition {};
MenuPosition EditMessageMenu_position;
}

// 0x007084E4
ProcDesc EditMessageMenu_desc[] = {
    PROC_CALL_MEMBER(castle::MenuSeq::Init),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::MenuSeq::MainMenu),
    PROC_CALL_MEMBER(castle::MenuSeq::CallTextEditor),
    PROC_CALL_MEMBER(castle::MenuSeq::PostTextEditor),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_WAIT_FRAME(1),
    PROC_END,
};

// 0x00708598
