// Retail symbol: __sti___12_GameOver_cpp
// Builds the global data of GameOver.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"
#include "title_ProcGameOver.h"

// 0x007351F4
namespace {
ProcDesc GameOver_desc[] = {
    PROC_CALL_MEMBER(title::ProcGameOver::Initialize),
    PROC_SET_PERSISTENT(title::ProcGameOver::GameOverPersistent),
    PROC_CALL_ARGS(Fade::BlackIn, 0, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 0, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_WAIT_FRAME(130),
    PROC_UPDATE_MEMBER(title::ProcGameOver::GameOverTick),
    PROC_CALL_MEMBER(title::ProcGameOver::CreateDirectLoadCheckDialog),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(title::ProcGameOver::Finalize),
    PROC_CALL_ARGS(Fade::BlackOut, 1000, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 1000, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
}
