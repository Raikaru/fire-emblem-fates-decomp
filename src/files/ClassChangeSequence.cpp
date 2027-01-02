// Retail symbol: __sti___23_ClassChangeSequence_cpp
// Builds the global data of ClassChangeSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "UnitSharedConstants.h"
#include "GameSoundArchive.h"
#include "BattleUtil.h"
#include "CutSceneController.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "Sound.h"

namespace {
struct ProcMenu : ProcInst {
    void LoadUnit(void);
    void Encount(void);
    void WaitMenu(void);
    void CreateMenu(void);
    void BranchMenu(void);
    void Comeback(void);
};
}

namespace {
struct ProcAction : ProcInst {
    void PlayCutScene(void);
    void CreateGrow(void);
};
}

// 0x0072FE1C
namespace {
ProcDesc ClassChangeSequence_desc_1[] = {
    PROC_CALL(BattleUtil::BattleInitialize),
    PROC_CALL(BattleUtil::BindMap),
    PROC_CALL_MEMBER(ProcMenu::LoadUnit),
    PROC_CALL_MEMBER(ProcMenu::Encount),
    PROC_CALL(BattleUtil::HideMapIcon),
    PROC_WAIT_WHILE(BattleUtil::IsPlayingBattleCamera),
    PROC_WAIT_WHILE(BattleUtil::IsLoadingBattleUnits),
    PROC_UPDATE_MEMBER(ProcMenu::WaitMenu),
    PROC_CALL(BattleUtil::HideMapUnit),
    PROC_LABEL(0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_MEMBER(ProcMenu::CreateMenu),
    PROC_CALL_MEMBER(ProcMenu::BranchMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcMenu::Comeback),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_CALL(BattleUtil::ShowMapUnit),
    PROC_WAIT_WHILE(BattleUtil::IsPlayingBattleCamera),
    PROC_CALL(BattleUtil::ShowMapIcon),
    PROC_CALL(BattleUtil::UnbindMap),
    PROC_CALL(BattleUtil::BattleFinalize),
    PROC_END,
};
}

// 0x00730074
namespace {
ProcDesc ClassChangeSequence_desc_2[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcAction::PlayCutScene),
    PROC_CALL_MEMBER(ProcAction::CreateGrow),
    PROC_CALL_ARG(Sound::BGMStop, 500),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(CutSceneController::ExitScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
}
