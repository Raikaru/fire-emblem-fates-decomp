// Retail symbol: __sti___15_EventAction_cpp
// Builds the global data of EventAction.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"
#include "event_ProcMiracleShoot.h"
#include "event_ProcMiracleTelop.h"

// 0x0071591C
ProcDesc EventAction_desc_1[] = {
    PROC_CALL_MEMBER(event::ProcMiracleTelop::PlayTelop),
    PROC_END,
};

// 0x00715944
ProcDesc EventAction_desc_2[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(event::ProcMiracleShoot::PlayAwake),
    PROC_UPDATE_MEMBER(event::ProcMiracleShoot::WaitAwake),
    PROC_CALL_MEMBER_ARG(event::ProcMiracleShoot::WaitEvent, 500),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(event::ProcMiracleShoot::PlayShoot),
    PROC_UPDATE_MEMBER(event::ProcMiracleShoot::WaitShoot),
    PROC_UPDATE_MEMBER(event::ProcMiracleShoot::TickShoot),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(event::ProcMiracleShoot::PlayImpact),
    PROC_END,
};
