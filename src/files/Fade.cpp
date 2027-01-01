// Retail symbol: __sti___8_Fade_cpp
// Builds the global data of Fade.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcInst.h"

// 0x0075201C
ProcDesc Fade_desc[] = {
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_END,
};
