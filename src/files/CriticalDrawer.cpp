// Retail symbol: __sti___18_CriticalDrawer_cpp
// Builds the global data of CriticalDrawer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "CriticalDrawer.h"
#include "ProcInst.h"

// 0x0070075C
ProcDesc CriticalDrawer_desc[] = {
    PROC_WAIT_FRAME(2),
    PROC_UPDATE_MEMBER(CriticalDrawer::In),
    PROC_WAIT_FRAME(20),
    PROC_UPDATE_MEMBER(CriticalDrawer::Out),
    PROC_END,
};
