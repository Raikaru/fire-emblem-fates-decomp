// Retail symbol: __sti___15_SpaSequence_cpp
// Retail symbol: ProcSpa::ExtraDialog(void)
// Retail symbol: ProcSpa::AddEndTalk(void)
// Retail symbol: ProcSpa::AddAloneTalk(void)
// Retail symbol: ProcSpa::AddSorryTalk(void)
// Retail symbol: ProcSpa::SetExitMess(void)
// Retail symbol: ProcSpa::AddTogetherMyUnitTalk2(void)
// Retail symbol: ProcSpa::Persistent_TopMenu(void)
// Retail symbol: ProcSpa::Persistent_BathEvent(void)
// Retail symbol: ProcSpa::Persistent_TalkEvent(void)
// Retail symbol: ProcSpa::SetupEnterCounterScene(void)
// Retail symbol: ProcSpa::ChangeCameraExit(void)
// Retail symbol: ProcSpa::DeleteExtraUnit(void)
// Retail symbol: ProcSpa::DeleteClerkUnits(void)
// Retail symbol: ProcSpa::TickUnitViewerCameraSeq(void)
// Retail symbol: ProcSpa::TickUnitViewerCameraSeq_Extra(void)
// Retail symbol: ProcSpa::SetupAloneBathScene(void)
// Retail symbol: ProcSpa::AddClerkGreetingTalk(void)
// Retail symbol: ProcSpa::AddTogetherClerkTalk(anonymous_namespace::UnitType::Value)
// Retail symbol: ProcSpa::TalkCodeFactory_Reset(void)
// Retail symbol: ProcSpa::TalkCodeFactory_Flush(void)
// Retail symbol: ProcSpa::Persistent(void)
// Retail symbol: ProcSpa::Persistent_CameraEvent(void)
// Retail symbol: ProcSpa::SetupBathSceneUnit(anonymous_namespace::UnitType::Value,const char*,const char*)
// Part of SpaSequence.cpp, the bath of My Castle: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "CastleSound.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcSpa.h"
#include "BattleUnit.h"
#include "castle_cut_functions.h"
#include "CEmotionController.h"
#include "CutSceneController.h"
#include "Font.h"
#include "GameConfigData.h"
#include "GameEffect.h"
#include "GameHandle.h"
#include "GameMessage.h"
#include "Job.h"
#include "Mess.h"
#include "NextDirectMethods3.h"
#include "NextTinyMethods4.h"
#include "PackageFile.h"
#include "Person.h"
#include "prim.h"
#include "ProcTalkManager.h"
#include "Random.h"
#include "Sound.h"
#include "std_nothrow.h"
#include "TalkCodeFactory.h"
#include "TalkUtil.h"
#include "Unit.h"
#include "unit_Edit.h"

extern const char g_SpaSummary[];
extern const char g_SpaCameraHelp[];
extern const char g_SpaBackHelp[];
extern const wchar_t g_TalkCodeLr[];
extern const wchar_t g_TalkCodeLv[];

// Not written yet; in retail these are in an anonymous namespace.
namespace anonymous_namespace {
enum RippleType { RippleType_0 = 0, RippleType_1 = 1 };
void CreateRipple(const BattleUnit *unit, RippleType type);
}

namespace castle { struct CastlePerson; }
template struct StructData<castle::CastlePerson>;

// 0x007127CC
ProcDesc SpaSequence_desc[] = {
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSpa::InitAfterCreateUnit),
    PROC_CALL_MEMBER(ProcSpa::SetupEnterCounterScene),
    PROC_CALL_MEMBER(ProcSpa::InitCounterSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_TopMenu),
    PROC_CALL(castle::CastleSound::Play),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSpa::CreateTopMenu),
    PROC_JUMP(23),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcSpa::SetupCounterToBathScene),
    PROC_CALL_ARGS(Fade::WhiteOut, 500, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_MEMBER(ProcSpa::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcSpa::SetupBathScene),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_BathEvent),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(ProcSpa::SetupMyUnitEnterBathScene),
    PROC_CALL_MEMBER(ProcSpa::SetupLookFree),
    PROC_CALL_MEMBER(ProcSpa::PlayBathBGM),
    PROC_CALL_ARGS(Fade::WhiteIn, 500, 0),
    PROC_CALL_MEMBER(ProcSpa::SetupLookMyUnit),
    PROC_CALL_MEMBER(ProcSpa::EnableSkip),
    PROC_CALL_MEMBER(ProcSpa::BranchEnter),
    PROC_JUMP(23),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddAloneTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(19),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcSpa::BranchEnterTogether),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddClerkGreetingTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(300),
    PROC_CALL_MEMBER(ProcSpa::InitTalkSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_TalkEvent),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherMyUnitTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherClerk1stTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(16),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddClerkGreetingTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(300),
    PROC_CALL_MEMBER(ProcSpa::InitTalkSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_TalkEvent),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherMyUnitTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherRelianceSTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(16),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(ProcSpa::BranchEnterTogether),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddClerkGreetingTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(300),
    PROC_CALL_MEMBER(ProcSpa::InitTalkSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_TalkEvent),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherMyUnitTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherClerk1stTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherClerk2ndTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(16),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ProcSpa::BranchEnterTogether),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddClerkGreetingTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(300),
    PROC_CALL_MEMBER(ProcSpa::InitTalkSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_TalkEvent),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherMyUnitTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherClerk1stTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherClerk2ndTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherMyUnitTalk2),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherClerk3rdTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(16),
    PROC_LABEL(5),
    PROC_LABEL(7),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(ProcSpa::BranchEnterTogether),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::DisableSkipIfNotSkip),
    PROC_CALL_MEMBER(ProcSpa::CreateOtherCastleTogetherTalkDialog),
    PROC_CALL_MEMBER(ProcSpa::EnableSkip),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_CALL_MEMBER(ProcSpa::ChangeCameraExit),
    PROC_JUMP(23),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::SurpriseMyUnit),
    PROC_CALL_MEMBER(ProcSpa::PlayExitBathSe),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk1stUnit),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddDismissClerk1stTalk),
    PROC_CALL_MEMBER(ProcSpa::AddSorryTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_CALL_MEMBER(ProcSpa::CutInClerk_Exec),
    PROC_CALL_MEMBER(ProcSpa::EscapeMyUnit),
    PROC_UPDATE_MEMBER(ProcSpa::CutInClerk_Wait),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_JUMP(23),
    PROC_LABEL(12),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::SurpriseMyUnit),
    PROC_CALL_MEMBER(ProcSpa::PlayExitBathSe),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk1stUnit),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk2ndUnit),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddDismissClerk1stTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddDismissClerk2ndTalk),
    PROC_CALL_MEMBER(ProcSpa::AddSorryTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_CALL_MEMBER(ProcSpa::CutInClerk_Exec),
    PROC_CALL_MEMBER(ProcSpa::EscapeMyUnit),
    PROC_UPDATE_MEMBER(ProcSpa::CutInClerk_Wait),
    PROC_WAIT_MSEC(500),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_JUMP(23),
    PROC_LABEL(14),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::SurpriseMyUnit),
    PROC_CALL_MEMBER(ProcSpa::PlayExitBathSe),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk1stUnit),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk2ndUnit),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk3rdUnit),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddDismissClerk1stTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddDismissClerk2ndTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddDismissClerk3rdTalk),
    PROC_CALL_MEMBER(ProcSpa::AddSorryTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_CALL_MEMBER(ProcSpa::CutInClerk_Exec),
    PROC_CALL_MEMBER(ProcSpa::EscapeMyUnit),
    PROC_UPDATE_MEMBER(ProcSpa::CutInClerk_Wait),
    PROC_WAIT_MSEC(500),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_JUMP(23),
    PROC_LABEL(11),
    PROC_LABEL(13),
    PROC_LABEL(15),
    PROC_CALL_MEMBER(ProcSpa::WaitBathing),
    PROC_CALL_MEMBER(ProcSpa::SurpriseMyUnit),
    PROC_CALL_MEMBER(ProcSpa::PlayExitBathSe),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk1stUnit),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk2ndUnit),
    PROC_CALL_MEMBER(ProcSpa::SurpriseClerk3rdUnit),
    PROC_CALL_MEMBER(ProcSpa::CutInClerk_Exec),
    PROC_CALL_MEMBER(ProcSpa::EscapeMyUnit),
    PROC_UPDATE_MEMBER(ProcSpa::CutInClerk_Wait),
    PROC_CALL_MEMBER(ProcSpa::DisableSkipIfNotSkip),
    PROC_CALL_MEMBER(ProcSpa::CreateOtherCastleDismissTalkDialog),
    PROC_CALL_MEMBER(ProcSpa::EnableSkip),
    PROC_WAIT_MSEC(500),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_JUMP(23),
    PROC_LABEL(16),
    PROC_CALL_MEMBER(ProcSpa::InitUnitViewerCameraSeq),
    PROC_CALL_MEMBER(ProcSpa::SetupLookFree),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_CameraEvent),
    PROC_WAIT_WHILE_MEMBER(ProcSpa::TickUnitViewerCameraSeq),
    PROC_CALL_MEMBER(ProcSpa::EndUnitViewerCameraSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_BathEvent),
    PROC_JUMP(20),
    PROC_LABEL(17),
    PROC_CALL_MEMBER(ProcSpa::DisableSkipIfNotSkip),
    PROC_CALL_MEMBER(ProcSpa::ExtraDialog),
    PROC_CALL_MEMBER(ProcSpa::EnableSkip),
    PROC_CALL_MEMBER(ProcSpa::SetupExtraScene1),
    PROC_CALL_MEMBER(ProcSpa::SetupExtraScene2),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddExtraGreetingTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(300),
    PROC_CALL_MEMBER(ProcSpa::InitTalkSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_TalkEvent),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherMyUnitTalk),
    PROC_CALL_MEMBER(ProcSpa::AddTogetherExtraTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(18),
    PROC_LABEL(18),
    PROC_CALL_MEMBER(ProcSpa::InitUnitViewerCameraSeq),
    PROC_CALL_MEMBER(ProcSpa::SetupLookFreeExtra),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_CameraEvent),
    PROC_WAIT_WHILE_MEMBER(ProcSpa::TickUnitViewerCameraSeq_Extra),
    PROC_CALL_MEMBER(ProcSpa::EndUnitViewerCameraSeq),
    PROC_SET_PERSISTENT(ProcSpa::Persistent_BathEvent),
    PROC_JUMP(21),
    PROC_LABEL(19),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackOutFastUpper),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_MEMBER(ProcSpa::SetupAloneBathScene),
    PROC_CALL_MEMBER(ProcSpa::DisableSkip),
    PROC_CALL_MEMBER(ProcSpa::PlayBathBGM),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackInFastUpper),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_UPDATE_MEMBER(ProcSpa::WaitSkipEnd),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddEndTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_CALL_MEMBER(ProcSpa::ChangeCameraExit),
    PROC_JUMP(23),
    PROC_LABEL(20),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackOutFastUpper),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_MEMBER(ProcSpa::DeleteClerkUnits),
    PROC_CALL_MEMBER(ProcSpa::SetupAloneBathScene),
    PROC_CALL_MEMBER(ProcSpa::DisableSkip),
    PROC_CALL_MEMBER(ProcSpa::PlayBathBGM),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackInFastUpper),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_UPDATE_MEMBER(ProcSpa::WaitSkipEnd),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddEndTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(ProcSpa::EnableSkip),
    PROC_CALL_MEMBER(ProcSpa::BranchExtraEvent),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_CALL_MEMBER(ProcSpa::ChangeCameraExit),
    PROC_JUMP(23),
    PROC_LABEL(21),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackOutFastUpper),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_MEMBER(ProcSpa::DeleteExtraUnit),
    PROC_CALL_MEMBER(ProcSpa::SetupAloneBathScene),
    PROC_WAIT_MSEC(1500),
    PROC_CALL_MEMBER(ProcSpa::DisableSkip),
    PROC_CALL_MEMBER(ProcSpa::PlayBathBGM),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackInFastUpper),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_UPDATE_MEMBER(ProcSpa::WaitSkipEnd),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Reset),
    PROC_CALL_MEMBER(ProcSpa::AddEndTalk),
    PROC_CALL_MEMBER(ProcSpa::TalkCodeFactory_Flush),
    PROC_WAIT_MSEC(1000),
    PROC_CALL_MEMBER(ProcSpa::SetRightOff),
    PROC_CALL_MEMBER(ProcSpa::ChangeCameraExit),
    PROC_JUMP(23),
    PROC_LABEL(22),
    PROC_CALL_MEMBER(ProcSpa::SetupExitCounterScene),
    PROC_CALL_MEMBER(ProcSpa::SetExitMess),
    PROC_WAIT_MSEC(500),
    PROC_JUMP(23),
    PROC_LABEL(23),
    PROC_CALL_MEMBER(ProcSpa::StopBgm),
    PROC_CALL_MEMBER(ProcSpa::FadeBlackOutFastBoth),
    PROC_WAIT_MSEC(500),
    PROC_CALL_MEMBER(ProcSpa::PlayLastSe),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_WAIT_MSEC(250),
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_CALL_MEMBER(ProcSpa::ExitScene),
    PROC_CALL_MEMBER(ProcSpa::ExitCounterScene),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};

void ProcSpa::ExtraDialog(void) {
    if (!g_GameSkipData->IsSkip())
        GameMessage::CreateKeyWait(this, Mess::Get("MKID_SPA_\222\307\211\301\203C\203x\203\223\203g\224\255\220\266"));
}

void ProcSpa::AddEndTalk(void) {
    if (extraUnit == 0 || unk30F != 0) {
        char label[256];
        sut::snprintf(label, 0x100, "MKID_SPA_\225\227\230C\217\343\202\252\202\350%s",
                      TalkUtil::GetTalkTone(player->edit));
        talkFactory->Expression(L"\x901a\x5e38,\x6c57\x7167");
        talkFactory->AddDirect(Mess::Get(label));
    }
}

void ProcSpa::AddAloneTalk(void) {
    char label[256];
    sut::snprintf(label, 0x100, "MKID_SPA_\202\320\202\306\202\350\225\227\230C%s",
                  TalkUtil::GetTalkTone(player->edit));
    talkFactory->AddDirect(Mess::Get(label));
}

void ProcSpa::AddSorryTalk(void) {
    char label[256];
    sut::snprintf(label, 0x100, "MKID_SPA_\202\240\202\342\202\334\202\351%s",
                  TalkUtil::GetTalkTone(player->edit));
    talkFactory->AddDirect(Mess::Get(label));
    BattleUnit *unit = casts[0];
    CutSceneController::Action(unit, "\213\301\202\255");
    unit->emotion.SetEmotion((Emotion::Type)6);
    anonymous_namespace::CreateRipple(casts[0], anonymous_namespace::RippleType_1);
}

void ProcSpa::SetExitMess(void) {
    char label[256];
    sut::snprintf(label, 0x100, "MKID_SPA_\227\247\202\277\213\216\202\351%s",
                  TalkUtil::GetTalkTone(player->edit));
    talkWindow->SetMessage(Mess::Get(label));
}

void ProcSpa::AddTogetherMyUnitTalk2(void) {
    char label[256];
    sut::snprintf(label, 0x100, "MKID_SPA_\221\212\222\306%s",
                  TalkUtil::GetTalkTone(player->edit));
    talkFactory->Expression(L"\x7b11,\x6c57\x7167");
    talkFactory->AddDirect(Mess::Get(label));
}

void ProcSpa::Persistent_TopMenu(void) {
    Persistent();
    Font::PushFont();
    prim::PushState();
    prim::BeginState();
    prim::SetTarget((prim::Target::Type)0);
    prim::EndState();
    talkWindow->Draw();
    DrawLower(true);
    castle::cut::DrawLowerHelp(Mess::Get(g_SpaSummary));
    prim::PopState();
    Font::PopFont();
}

void ProcSpa::Persistent_BathEvent(void) {
    Persistent();
    Tick_BattleUnit();
    Font::PushFont();
    prim::PushState();
    ProcSpa *self = this;
    self->DrawLower(false);
    prim::PopState();
    Font::PopFont();
}

void ProcSpa::Persistent_TalkEvent(void) {
    Persistent();
    Tick_BattleUnit();
    Tick_AutoCameraCtrl(false);
    Font::PushFont();
    prim::PushState();
    ProcSpa *self = this;
    self->DrawLower(false);
    prim::PopState();
    Font::PopFont();
}

void ProcSpa::SetupEnterCounterScene(void) {
    exitCounterScene = new (std::nothrow) DressingRoomScene(
        "SPA", player, clerks[0], clerks[1], clerks[2]);
    exitCounterScene->SetupEnterScene();
}

void ProcSpa::ChangeCameraExit(void) {
    CutSceneController::PlayCamera("\225\227\230C\221\336\217o\203J\203\201\203\211");
}

void ProcSpa::DeleteExtraUnit(void) {
    if (extraUnit != 0 && casts[4] != 0) {
        CutSceneController::DeleteCast(extraUnit->person->unk08);
        casts[4] = 0;
    }
}

void ProcSpa::DeleteClerkUnits(void) {
    if (clerks[0] != 0 && casts[1] != 0) {
        CutSceneController::DeleteCast(clerks[0]->person->unk08);
        casts[1] = 0;
    }
    if (clerks[1] != 0 && casts[2] != 0) {
        CutSceneController::DeleteCast(clerks[1]->person->unk08);
        casts[2] = 0;
    }
    if (clerks[2] != 0 && casts[3] != 0) {
        CutSceneController::DeleteCast(clerks[2]->person->unk08);
        casts[3] = 0;
    }
}

// Not matching yet: 11 words differ, the order of two blocks.
bool ProcSpa::IsMyUnitGenderSame(anonymous_namespace::UnitType::Value unitType) {
    Unit *unit = clerks[unitType - 1];
    if (unit == 0) return false;
    unsigned char gender = player->edit->gender;
    if (gender == 0) {
        if (unit->job->IsFemale()) return false;
        return true;
    }
    if (gender == 1) {
        if (unit->job->IsFemale()) return true;
        return false;
    }
    return false;
}

bool ProcSpa::TickUnitViewerCameraSeq(void) {
    SetUnitsTransparencyInUnitViewerCamera();
    if (!(g_game_config->skipFlags & 2)) {
        if (!g_GameSkipData->IsBlackOut()) return true;
    }
    if (!g_GameSkipData->IsBlackOut()) Sound::SEPlay("SE_SYS_CANCEL1");
    return false;
}

bool ProcSpa::TickUnitViewerCameraSeq_Extra(void) {
    SetUnitsTransparencyInUnitViewerCamera();
    if (g_game_config->skipFlags & 2) {
        Sound::SEPlay("SE_SYS_CANCEL1");
        return false;
    }
    return !g_GameSkipData->IsBlackOut();
}

void ProcSpa::SetupAloneBathScene(void) {
    UnitPose_t *pose = &poses[0];
    CutSceneController::Disposition(casts[0], "\225\227\230C\203}\203C\203\206\203j",
                                    "\223X\224\3242");
    CutSceneController::ActionEndPose(casts[0], pose->unk8->unk4);
    CutSceneController::PlayCamera("\225\227\230C\203}\203C\203\206\203j\203J\203\201\203\211");
}

void ProcSpa::AddClerkGreetingTalk(void) {
    if (clerkType != anonymous_namespace::UnitType::UnitType_None) {
        AddClerkTalkCore(clerkType, ClerkTalkType::ClerkTalkType_0);
        return;
    }
    anonymous_namespace::UnitType::Value type;
    if (clerks[0] != 0 && Random::s_instances[Random::TYPE_SYSTEM].GetValue(2) == 0) {
        type = anonymous_namespace::UnitType::UnitType_1;
    } else if (clerks[1] != 0 && Random::s_instances[Random::TYPE_SYSTEM].GetValue(2) == 0) {
        type = anonymous_namespace::UnitType::UnitType_2;
    } else if (clerks[2] != 0) {
        type = anonymous_namespace::UnitType::UnitType_3;
    } else if (clerks[0] != 0) {
        type = anonymous_namespace::UnitType::UnitType_1;
    } else if (clerks[1] != 0) {
        type = anonymous_namespace::UnitType::UnitType_2;
    } else {
        return;
    }
    AddClerkTalkCore(type, ClerkTalkType::ClerkTalkType_0);
}

void ProcSpa::AddTogetherClerkTalk(anonymous_namespace::UnitType::Value type) {
    Unit *unit = clerks[type - 1];
    const char *name = unit->person->unk08;
    UnitPose_t *pose = &poses[type];
    wchar_t buf[0x20];
    const char *src = (Random::s_instances[Random::TYPE_SYSTEM].GetValue() & 1) ? pose->unk8->unk8 : pose->unk8->unkC;
    talkFactory->AddBevAction(name, sut::SJISToUTF16(buf, 0x20, src));
    talkFactory->AddBevAction(name, sut::SJISToUTF16(buf, 0x20, pose->unk8->unk4));
    AddClerkTalkCore(type, ClerkTalkType::ClerkTalkType_3);
}

void ProcSpa::TalkCodeFactory_Reset(void) {
    if (talkFactory != 0) {
        delete talkFactory;
        talkFactory = 0;
    }
    talkFactory = new (std::nothrow) TalkCodeFactory(0x400);
    talkFactory->TalkType((TalkConst::TalkType)0);
    talkFactory->AddDirect(g_TalkCodeLr);
    talkFactory->AddDirect(g_TalkCodeLv);
}

void ProcSpa::TalkCodeFactory_Flush(void) {
    ProcTalkManager *mgr = ProcTalkManager::CreateInstanceBind(this);
    mgr->InitializeDirect((const wchar_t *)talkFactory->buffer);
    if (talkFactory != 0) {
        delete talkFactory;
        talkFactory = 0;
    }
    talkFactory = new (std::nothrow) TalkCodeFactory(0x400);
    talkFactory->TalkType((TalkConst::TalkType)0);
    talkFactory->AddDirect(g_TalkCodeLr);
    talkFactory->AddDirect(g_TalkCodeLv);
}

void ProcSpa::Persistent(void) {
    g_GameSkipData->Tick();
    if (g_GameSkipData->IsBlackOut()) WaitMSec(0);
    if (Fade::IsBlackOutAll()) {
        GameEffect effect;
        effect = GameEffect::FindByLabel("Cas_\220\205\224\362\226\227\221\345");
        {
            if (effect.IsAlive()) goto del;
        find:
            effect = GameEffect::FindByLabel("Cas_\224g\226\344");
            if (!effect.IsAlive()) goto end;
        del:
            effect.Delete();
            goto find;
        end:;
        }
    }
}

void ProcSpa::Persistent_CameraEvent(void) {
    Persistent();
    Tick_BattleUnit();
    Tick_AutoCameraCtrl(true);
    Font::PushFont();
    prim::PushState();
    ProcSpa *self = this;
    prim::BeginState();
    prim::SetTarget((prim::Target::Type)0);
    prim::EndState();
    {
        castle::cut::HelpItem help[5];
        int count = 0;
        if (self->unk30C != 0) {
            help[count].Set(FrameManager::IconType_14, Mess::Get(g_SpaCameraHelp));
            count++;
        }
        help[count].Set(FrameManager::IconType_11, Mess::Get(g_SpaBackHelp));
        count++;
        castle::cut::DrawUpperUserGuide(help, count, GameColor::COLOR_7);
        self->DrawLower(false);
    }
    prim::PopState();
    Font::PopFont();
}

void ProcSpa::SetupBathSceneUnit(anonymous_namespace::UnitType::Value unitType,
                                 const char *a, const char *b) {
    Unit *unit = clerks[unitType - 1];
    if (unit != 0) {
        BattleUnit *cast = CutSceneController::CreateCast(unit->person->unk08, 3, 0);
        casts[unitType] = cast;
        CutSceneController::Disposition(cast, a, b);
        casts[unitType]->WaitLoading();
    }
}
