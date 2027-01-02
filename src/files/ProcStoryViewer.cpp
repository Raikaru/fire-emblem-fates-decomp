// Retail symbol: __sti___19_ProcStoryViewer_cpp
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcStoryViewer.h"

// 0x0071FDF8
ProcDesc ProcStoryViewer_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcStoryViewer::Setup),
    PROC_UPDATE_MEMBER(ProcStoryViewer::WaitLoad),
    PROC_UPDATE_MEMBER(ProcStoryViewer::unk14),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcStoryViewer::UpdateButton),
    PROC_UPDATE_MEMBER(ProcStoryViewer::WaitLoad),
    PROC_LABEL(2),
    PROC_UPDATE_MEMBER(ProcStoryViewer::unk18),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcStoryViewer::CloseStart),
    PROC_UPDATE_MEMBER(ProcStoryViewer::unk1C),
    PROC_END,
};
