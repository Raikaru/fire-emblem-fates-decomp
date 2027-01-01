// Retail symbol: __sti___16_ProcGameInfo_cpp
// Builds the global data of ProcGameInfo.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"
#include "ProcNoticeMessage.h"

// 0x0071FC14
ProcDesc ProcGameInfo_desc[] = {
    PROC_CALL_MEMBER(ProcNoticeMessage::Tick_FadeIn),
    PROC_CALL_MEMBER(ProcNoticeMessage::Tick_Showing),
    PROC_CALL_MEMBER(ProcNoticeMessage::Tick_FadeOut),
    PROC_END,
};
