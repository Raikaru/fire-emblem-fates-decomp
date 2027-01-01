// Retail symbol: __sti___15_GameMessage_cpp
// Builds the global data of GameMessage.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "GameMessage.h"
#include "ProcInst.h"

// 0x0072EEF0
ProcDesc GameMessage_desc[] = {
    PROC_CALL_MEMBER(GameMessage::Setup),
    PROC_CALL_MEMBER(GameMessage::DarknessStart),
    PROC_CALL_MEMBER(GameMessage::SEOpen),
    PROC_UPDATE_MEMBER(GameMessage::WindowOpen),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_CALL_MEMBER(GameMessage::RecoverParentMenu),
    PROC_CALL_MEMBER(GameMessage::DarknessStop),
    PROC_CALL_MEMBER(GameMessage::SEClose),
    PROC_UPDATE_MEMBER(GameMessage::WindowClose),
    PROC_END,
};
