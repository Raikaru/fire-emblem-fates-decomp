// Retail symbol: __sti___14_SortieTest_cpp
// Builds the global data of SortieTest.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ChapterSequence.h"
#include "Fade.h"
#include "ProcInst.h"
#include "SortieTest.h"

// 0x00751E64
ProcDesc SortieTest_desc[] = {
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(SortieTest::Initialize),
    PROC_CALL(ChapterSequence::Create),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
