// Retail symbol: __sti___15_SkillDrawer_cpp
// Builds the global data of SkillDrawer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcInst.h"
#include "SkillDrawer.h"

// 0x00700860
ProcDesc SkillDrawer_desc[] = {
    PROC_UPDATE_MEMBER(SkillDrawer::In),
    PROC_UPDATE_MEMBER(SkillDrawer::Waiting),
    PROC_LABEL(50),
    PROC_CALL_MEMBER(SkillDrawer::OutInit),
    PROC_UPDATE_MEMBER(SkillDrawer::Out),
    PROC_END,
};
