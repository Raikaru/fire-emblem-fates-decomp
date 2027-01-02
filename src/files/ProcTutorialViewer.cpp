// Retail symbol: __sti___22_ProcTutorialViewer_cpp
// Builds the global data of ProcTutorialViewer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"
#include "ProcTutorialViewer.h"

// 0x007200A4
ProcDesc ProcTutorialViewer_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcTutorialViewer::Setup),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::WaitLoad),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickStart),
    PROC_JUMP(1),
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickMain),
    PROC_LABEL(2),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickDownOut),
    PROC_WAIT_FRAME(3),
    PROC_CALL_MEMBER(ProcTutorialViewer::Load),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::WaitLoad),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickDownIn),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickUpOut),
    PROC_WAIT_FRAME(3),
    PROC_CALL_MEMBER(ProcTutorialViewer::Load),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::WaitLoad),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickUpIn),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcTutorialViewer::CloseStart),
    PROC_UPDATE_MEMBER(ProcTutorialViewer::TickEnd),
    PROC_END,
};
