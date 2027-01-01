// Retail symbol: __sti___9_Title_cpp
// Builds the global data of Title.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"

// 0x007360EC
namespace {
ProcDesc Title_desc[] = {
    PROC_CALL_ARGS(Fade::BlackIn, 2000, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 2000, 1),
    PROC_WAIT_MSEC(500),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_WAIT_MSEC(500),
    PROC_LABEL(0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
}
