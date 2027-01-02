// Retail symbol: __sti___17_CastleMainSeq_cpp
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "nn_math_VEC2.h"
#include "StructData.h"
#include "ProcInst.h"
#include "Fade.h"
#include "Proc.h"
#include "CastleSound.h"
#include "castle_CastleSeq.h"
#include "castle_MainSeqDrawer.h"
#include "castle_DataStoreFinalizeSequence.h"

static const nn::math::VEC2 s_vec2_a(15.5f, 2.0f);
static const nn::math::VEC2 s_vec2_b(15.5f, 25.0f);
static const nn::math::VEC2 s_vec2_c(14.0f, 25.0f);

namespace {
nn::math::VEC2 s_positions[5] = {
    nn::math::VEC2::Zero(),
    nn::math::VEC2(15.5f, 24.5f),
    nn::math::VEC2(17.5f, 24.5f),
    nn::math::VEC2(16.25f, 24.0f),
    nn::math::VEC2(16.75f, 25.0f),
};
}

static const nn::math::VEC2 s_vec2_d(17.0f, 3.5f);

struct AccessoryData;
namespace castle { struct AreaData; }
template struct StructData<AccessoryData>;
template struct StructData<castle::AreaData>;

namespace castle {
struct FreeMoveSequence {
    static void Create(ProcInst*);
};
struct SpotSelectSequence {
    static void CreateBind(ProcInst*);
};
namespace cut {
void CreateLinkPeopleUnits(void);
void UpdateLinkData(void);
void OnEnterCastle(void);
}
}

ProcDesc CastleMainSeq_desc[] = {
    PROC_CALL_MEMBER(castle::CastleSeq::CheckLinkBattleDone),
    PROC_CALL_MEMBER(castle::CastleSeq::InitMemberValues),
    PROC_LABEL(0),
    PROC_CALL_ARGS(Fade::BlackOut, 0, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 0, 1),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::DataInitialize),
    PROC_CALL(castle::cut::CreateLinkPeopleUnits),
    PROC_CALL_MEMBER(castle::CastleSeq::SeqInitialize),
    PROC_CALL(castle::cut::UpdateLinkData),
    PROC_CALL_MEMBER(castle::CastleSeq::CheckClerkAlive),
    PROC_CALL_MEMBER(castle::CastleSeq::CheckElapsedTime),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateAmiibo),
    PROC_CALL_MEMBER(castle::CastleSeq::CreateActors),
    PROC_CALL_MEMBER(castle::CastleSeq::SetWorldTime),
    PROC_CALL_MEMBER(castle::CastleSeq::BgmStart),
    PROC_CALL_MEMBER(castle::CastleSeq::PositionSetup),
    PROC_CALL(castle::MainSeqDrawer::NeedRefreshLower),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateLightingCrystal),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::PlayerFall),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::CastleSeq::InitEnterTutorial),
    PROC_UPDATE_MEMBER(castle::CastleSeq::TickEnter),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::CastleSeq::TutorialButler),
    PROC_CALL_MEMBER(castle::CastleSeq::TutorialAfter),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_CALL(castle::cut::OnEnterCastle),
    PROC_CALL_MEMBER(castle::CastleSeq::InitEnterEventJoin),
    PROC_CALL_MEMBER(castle::CastleSeq::InitEnterEventLink),
    PROC_CALL_MEMBER(castle::CastleSeq::InitEnterEventBirthday),
    PROC_JUMP(5),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateTraveler),
    PROC_JUMP(5),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateLightingCrystal),
    PROC_CALL_MEMBER(castle::CastleSeq::CheckSleepElapsed),
    PROC_CALL_MEMBER(castle::CastleSeq::PreMoveUnit),
    PROC_CALL(castle::FreeMoveSequence::Create),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateLightingCrystal),
    PROC_CALL_MEMBER(castle::CastleSeq::BranchPostMoveUnit),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateYuruLink),
    PROC_CALL_MEMBER(castle::CastleSeq::UpdateAmiibo),
    PROC_CALL(castle::MainSeqDrawer::NeedRefreshLower),
    PROC_JUMP(5),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(castle::CastleSeq::PreDefendMenu),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::CallDefendMenu),
    PROC_CALL_MEMBER(castle::CastleSeq::PostDefendMenu),
    PROC_JUMP(6),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(castle::CastleSeq::PreSortieMenu),
    PROC_CALL_MEMBER(castle::CastleSeq::CallSortieMenu),
    PROC_CALL_MEMBER(castle::CastleSeq::PostSortieMenu),
    PROC_JUMP(5),
    PROC_LABEL(8),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::PostCastleRearrange),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(5),
    PROC_LABEL(9),
    PROC_CALL(castle::DataStoreFinalizeSequence::CreateBind),
    PROC_CALL_MEMBER(castle::CastleSeq::BgmSuspend),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::PreSpotSelect),
    PROC_CALL(castle::SpotSelectSequence::CreateBind),
    PROC_CALL_MEMBER(castle::CastleSeq::PostSpotSelect),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::BgmResume),
    PROC_JUMP(5),
    PROC_LABEL(12),
    PROC_UPDATE_MEMBER(castle::CastleSeq::TickExit),
    PROC_JUMP(19),
    PROC_LABEL(13),
    PROC_CALL_MEMBER(castle::CastleSeq::SendMessage),
    PROC_CALL(castle::CastleSound::StopMainBGM),
    PROC_CALL_MEMBER(castle::CastleSeq::ChangeCastleSe),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::Finalize),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::ChangeCastle_Visit),
    PROC_JUMP(0),
    PROC_LABEL(14),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::Finalize),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::ChangeCastle_Battle),
    PROC_JUMP(12),
    PROC_LABEL(15),
    PROC_CALL_MEMBER(castle::CastleSeq::RemoveTraveler_Effect),
    PROC_WAIT_FRAME(6),
    PROC_CALL_MEMBER(castle::CastleSeq::RemoveTraveler_Delete),
    PROC_CALL(castle::MainSeqDrawer::NeedRefreshLower),
    PROC_JUMP(5),
    PROC_LABEL(16),
    PROC_CALL_MEMBER(castle::CastleSeq::RemoveYuruLink_Effect),
    PROC_WAIT_FRAME(6),
    PROC_CALL_MEMBER(castle::CastleSeq::RemoveYuruLink_Effect),
    PROC_JUMP(5),
    PROC_LABEL(17),
    PROC_CALL_MEMBER(castle::CastleSeq::SleepToUpdate),
    PROC_CALL(castle::CastleSound::StopMainBGM),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(castle::CastleSeq::Finalize),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_JUMP(0),
    PROC_LABEL(18),
    PROC_CALL(castle::CastleSound::StopMainBGM),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP(19),
    PROC_LABEL(19),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
