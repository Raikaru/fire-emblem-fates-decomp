// Retail symbol: __sti___16_GameFileMenu_cpp
// Builds the global data of GameFileMenu.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcFileCopy.h"
#include "ProcFileDelete.h"
#include "ProcFileWrite.h"
#include "ProcInst.h"

// 0x0072E87C
ProcDesc GameFileMenu_desc_1[] = {
    PROC_UPDATE_MEMBER(ProcFileWrite::Update),
    PROC_END,
};

// 0x0072E8A4
ProcDesc GameFileMenu_desc_2[] = {
    PROC_UPDATE_MEMBER(ProcFileDelete::Update),
    PROC_END,
};

// 0x0072E8CC
ProcDesc GameFileMenu_desc_3[] = {
    PROC_UPDATE_MEMBER(ProcFileCopy::Update),
    PROC_END,
};
