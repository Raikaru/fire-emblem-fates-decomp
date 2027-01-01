// Retail symbol: __sti___19_BloodController_cpp
// Builds the global data of BloodController.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "BloodController.h"
#include "ProcInst.h"

// 0x007008D8
ProcDesc BloodController_desc[] = {
    PROC_UPDATE_MEMBER(BloodController::Waiting),
    PROC_UPDATE_MEMBER(BloodController::Out),
    PROC_END,
};
