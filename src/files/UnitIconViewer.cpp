// Retail symbol: __sti___18_UnitIconViewer_cpp
// Builds the global data of UnitIconViewer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"
#include "UnitIconViewer.h"

namespace {
// 0x00751B40
ProcDesc UnitIconViewer_desc_2[] = {
    PROC_WAIT_FRAME(1),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_LABEL(0),
    PROC_END,
};

}

// 0x00751A78
ProcDesc UnitIconViewer_desc_1[] = {
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(UnitIconViewer::Initialize),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
