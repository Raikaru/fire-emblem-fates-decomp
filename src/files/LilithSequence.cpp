// Retail symbol: __sti___18_LilithSequence_cpp
// Builds the global data of LilithSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcLilith.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

// 0x0070D59C
ProcDesc LilithSequence_desc[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcLilith::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcLilith::InitCounterSeq),
    PROC_SET_PERSISTENT(ProcLilith::Persistent_TopMenu),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(1),
    PROC_SET_PERSISTENT(ProcLilith::Persistent_TopMenu),
    PROC_CALL_MEMBER(ProcLilith::InitTopMenuSeq),
    PROC_JUMP(5),
    PROC_LABEL(2),
    PROC_SET_PERSISTENT(ProcLilith::Persistent_SubSequence),
    PROC_CALL_MEMBER(ProcLilith::InitMealMenuSeq),
    PROC_CALL_MEMBER(ProcLilith::CreateMealMenu),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcLilith::Meal1),
    PROC_CALL_MEMBER(ProcLilith::Meal2),
    PROC_CALL_MEMBER(ProcLilith::Meal3),
    PROC_UPDATE_MEMBER(ProcLilith::Meal4),
    PROC_CALL_MEMBER(ProcLilith::AddMealCount),
    PROC_CALL_MEMBER(ProcLilith::Grow1),
    PROC_CALL_MEMBER(ProcLilith::Meal5),
    PROC_CALL_MEMBER(ProcLilith::Grow2),
    PROC_UPDATE_MEMBER(ProcLilith::Grow3),
    PROC_CALL_MEMBER(ProcLilith::Meal6),
    PROC_CALL_MEMBER(ProcLilith::MealBonusItem),
    PROC_WAIT_MSEC(750),
    PROC_CALL_MEMBER(ProcLilith::SetDefaultCamera),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcLilith::Offer1),
    PROC_CALL_MEMBER(ProcLilith::Offer2),
    PROC_UPDATE_MEMBER(ProcLilith::Offer3),
    PROC_CALL_MEMBER(ProcLilith::AddMealCount),
    PROC_CALL_MEMBER(ProcLilith::Grow1),
    PROC_CALL_MEMBER(ProcLilith::Grow2),
    PROC_UPDATE_MEMBER(ProcLilith::Grow3),
    PROC_CALL_MEMBER(ProcLilith::MealDeadBonusTalk),
    PROC_CALL_MEMBER(ProcLilith::MealBonusItem),
    PROC_JUMP(1),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcLilith::SetupExitCounterScene),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(6),
    PROC_LABEL(6),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcLilith::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
