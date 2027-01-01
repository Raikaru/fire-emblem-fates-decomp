// Retail symbol: __sti___16_ShopSequence_cpp
// Builds the global data of ShopSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "ProcInst.h"
#include "castle_cut_functions.h"

namespace {
struct ProcSequence : ProcInst {
    void SetupEnterCounterScene(void);
    void FadeIn(void);
    void CreateTopMenu(void);
    void ClearLowerWindow(void);
    void SecondTopMenu(void);
    void CreateRightDialog(void);
    void CreateUnitMenu(void);
    void CreateItemBuyMenu(void);
    void CreateItemSellMenu(void);
    void SetupExitCounterScene(void);
    void FadeOut(void);
    void ExitCounterScene(void);
};
}

// 0x00733460
namespace {
ProcDesc ShopSequence_desc[] = {
    PROC_CALL_MEMBER(ProcSequence::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcSequence::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::CreateTopMenu),
    PROC_JUMP(6),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcSequence::ClearLowerWindow),
    PROC_CALL_MEMBER(ProcSequence::SecondTopMenu),
    PROC_CALL_MEMBER(ProcSequence::CreateTopMenu),
    PROC_JUMP(6),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcSequence::ClearLowerWindow),
    PROC_CALL_MEMBER(ProcSequence::CreateRightDialog),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcSequence::CreateUnitMenu),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcSequence::CreateItemBuyMenu),
    PROC_CALL_MEMBER(ProcSequence::ClearLowerWindow),
    PROC_JUMP(3),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcSequence::CreateItemSellMenu),
    PROC_CALL_MEMBER(ProcSequence::ClearLowerWindow),
    PROC_JUMP(3),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcSequence::SetupExitCounterScene),
    PROC_CALL(castle::cut::CreateBindShopExitVoice),
    PROC_CALL_MEMBER(ProcSequence::FadeOut),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::ExitCounterScene),
    PROC_END,
};
}
