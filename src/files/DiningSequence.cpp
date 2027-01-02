// Retail symbol: __sti___18_DiningSequence_cpp
// Builds the global data of DiningSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcDining.h"
#include "ProcInst.h"
#include "castle_cut_functions.h"

struct AccessoryData;
namespace castle { struct CastlePerson; }
template struct StructData<AccessoryData>;
template struct StructData<castle::CastlePerson>;

// 0x0070BED0
ProcDesc DiningSequence_desc[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcDining::InitAfterCreateUnit),
    PROC_CALL_MEMBER(ProcDining::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcDining::InitCounterSeq),
    PROC_SET_PERSISTENT(ProcDining::Persistent_TopMenu),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL(castle::cut::ReserveShopEnterVoice),
    PROC_CALL_MEMBER(ProcDining::AgreeClerk),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(1),
    PROC_SET_PERSISTENT(ProcDining::Persistent_TopMenu),
    PROC_CALL_MEMBER(ProcDining::InitTopMenuSeq),
    PROC_JUMP(6),
    PROC_LABEL(2),
    PROC_SET_PERSISTENT(ProcDining::Persistent_SubSeq),
    PROC_CALL_MEMBER(ProcDining::InitFoodMenuSeq),
    PROC_CALL_MEMBER(ProcDining::CreateFoodMenu),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcDining::Cooking1),
    PROC_CALL_MEMBER(ProcDining::Cooking2),
    PROC_SET_PERSISTENT(ProcDining::Persistent_CookingSeq),
    PROC_CALL_MEMBER(ProcDining::Cooking3),
    PROC_SET_PERSISTENT(ProcDining::Persistent_SubSeq),
    PROC_CALL_MEMBER(ProcDining::Cooking4),
    PROC_CALL_MEMBER(ProcDining::Cooking5),
    PROC_WAIT_FRAME(1),
    PROC_CALL_MEMBER(ProcDining::Cooking6),
    PROC_WAIT_WHILE_MEMBER(ProcDining::Cooking7),
    PROC_CALL_MEMBER(ProcDining::Cooking8),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcDining::Meal1),
    PROC_CALL_MEMBER(ProcDining::Meal2),
    PROC_CALL_MEMBER(ProcDining::Meal3),
    PROC_CALL_MEMBER(ProcDining::Meal4),
    PROC_CALL_MEMBER(ProcDining::MealResult1),
    PROC_WAIT_WHILE_MEMBER(ProcDining::MealResult2),
    PROC_CALL_MEMBER(ProcDining::MealResult3),
    PROC_CALL_MEMBER(ProcDining::MealResult4),
    PROC_CALL_MEMBER(ProcDining::MealResult5),
    PROC_CALL_MEMBER(ProcDining::UpdateRandomSeed),
    PROC_JUMP(1),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcDining::NoMeal),
    PROC_CALL_MEMBER(ProcDining::UpdateRandomSeed),
    PROC_JUMP(1),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcDining::GoodbyClerk),
    PROC_CALL_MEMBER(ProcDining::SetupExitCounterScene),
    PROC_WAIT_MSEC(1500),
    PROC_JUMP(7),
    PROC_LABEL(7),
    PROC_CALL(castle::CastleSound::Stop),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcDining::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
