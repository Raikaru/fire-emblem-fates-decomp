// Retail symbol: __sti___16_CastleCamera_cpp
// Builds the global data of CastleCamera.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcInst.h"

// 0x00706A00
ProcDesc CastleCamera_desc[] = {
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_HALT,
};
