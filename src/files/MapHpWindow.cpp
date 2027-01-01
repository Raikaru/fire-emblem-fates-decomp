// Retail symbol: __sti___15_MapHpWindow_cpp
// Builds the global data of MapHpWindow.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcInst.h"
#include "map_HpWindow.h"

// 0x007287EC
ProcDesc MapHpWindow_desc[] = {
    PROC_HALT,
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(map::HpWindow::WindowOpen),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(map::HpWindow::WindowClose),
    PROC_HALT,
    PROC_END,
};
