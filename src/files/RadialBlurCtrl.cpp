// Retail symbol: __sti___18_RadialBlurCtrl_cpp
// Builds the global data of RadialBlurCtrl.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcInst.h"
#include "RadialBlurController.h"

// 0x00700938
ProcDesc RadialBlurCtrl_desc[] = {
    PROC_WAIT_FRAME(1),
    PROC_UPDATE_MEMBER(RadialBlurController::In),
    PROC_HALT,
    PROC_UPDATE_MEMBER(RadialBlurController::Out),
    PROC_END,
};
