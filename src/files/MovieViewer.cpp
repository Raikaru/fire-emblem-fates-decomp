// Retail symbol: __sti___15_MovieViewer_cpp
// Builds the global data of MovieViewer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "Fade.h"
#include "MovieViewer.h"
#include "ProcInst.h"

struct MovieData;
template struct StructData<MovieData>;

// 0x0075172C
ProcDesc MovieViewer_desc[] = {
    PROC_CALL_MEMBER(MovieViewer::Initialize),
    PROC_LABEL(0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(MovieViewer::CreateMovieMenu),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(MovieViewer::PlayMovie),
    PROC_CALL_MEMBER(MovieViewer::AfterMovie),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(MovieViewer::Finalize),
    PROC_END,
};
