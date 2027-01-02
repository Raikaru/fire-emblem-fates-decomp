// Retail symbol: __sti___22_SequenceTalkViewer_cpp
// Builds the global data of SequenceTalkViewer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"
#include "SequenceTalkViewer.h"

extern unsigned char g_SequenceTalkViewerResult;

namespace {
bool IsCanceled(void) {
    return g_SequenceTalkViewerResult == 2;
}
}

// 0x00751B90
ProcDesc SequenceTalkViewer_desc[] = {
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(SequenceTalkViewer::CreateCategoryMenu),
    PROC_JUMP_IF(IsCanceled, 2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(SequenceTalkViewer::CreateMidMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
