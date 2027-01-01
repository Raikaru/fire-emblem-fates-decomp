// Retail symbol: __sti___14_CSSubtitle_cpp
// Builds the global data of CSSubtitle.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "CSSubtitle.h"
#include "ProcInst.h"

// 0x007007C0
ProcDesc CSSubtitle_desc[] = {
    PROC_UPDATE_MEMBER(CSSubtitle::In),
    PROC_UPDATE_MEMBER(CSSubtitle::Waiting),
    PROC_UPDATE_MEMBER(CSSubtitle::Out),
    PROC_END,
};
