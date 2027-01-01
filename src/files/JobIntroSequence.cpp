// Retail symbol: __sti___20_JobIntroSequence_cpp
// Builds the global data of JobIntroSequence.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "ProcJobGroup.h"
#include "ProcJobIntro.h"

struct JobIntroData;
template struct StructData<JobIntroData>;

// 0x00730D6C
ProcDesc JobIntroSequence_desc_1[] = {
    PROC_LABEL(99),
    PROC_CALL_MEMBER(ProcJobIntro::Begin),
    PROC_CALL_MEMBER(ProcJobIntro::BindMap),
    PROC_CALL_MEMBER(ProcJobIntro::LoadField),
    PROC_CALL_MEMBER(ProcJobIntro::LoadFace),
    PROC_CALL_MEMBER(ProcJobIntro::OpenArea),
    PROC_CALL_MEMBER(ProcJobIntro::LoadUnit),
    PROC_CALL_MEMBER(ProcJobIntro::Encount),
    PROC_CALL_MEMBER(ProcJobIntro::HideMapIcon),
    PROC_UPDATE_MEMBER(ProcJobIntro::WaitCamera),
    PROC_UPDATE_MEMBER(ProcJobIntro::WaitLoading),
    PROC_CALL_MEMBER(ProcJobIntro::HideMapUnit),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcJobIntro::FadeIn),
    PROC_CALL_MEMBER(ProcJobIntro::Action),
    PROC_WAIT_MSEC(500),
    PROC_CALL_MEMBER(ProcJobIntro::FadeInWindow),
    PROC_UPDATE_MEMBER(ProcJobIntro::WaitTick),
    PROC_CALL_MEMBER(ProcJobIntro::Comeback),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcJobIntro::ShowMapUnit),
    PROC_UPDATE_MEMBER(ProcJobIntro::WaitCamera),
    PROC_CALL_MEMBER(ProcJobIntro::ShowMapIcon),
    PROC_CALL_MEMBER(ProcJobIntro::FreeUnit),
    PROC_CALL_MEMBER(ProcJobIntro::FreeField),
    PROC_CALL_MEMBER(ProcJobIntro::UnbindMap),
    PROC_CALL_MEMBER(ProcJobIntro::End),
    PROC_END,
};

// 0x00730FC4
ProcDesc JobIntroSequence_desc_2[] = {
    PROC_CALL_ARGS(Fade::BlackOut, 0, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 0, 1),
    PROC_LABEL(0),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(ProcJobGroup::PlayBgm),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcJobGroup::BeginGroup),
    PROC_CALL_MEMBER(ProcJobGroup::LoadField),
    PROC_CALL_MEMBER(ProcJobGroup::CreateUnit),
    PROC_CALL_MEMBER(ProcJobGroup::PlayTelop),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_UPDATE_MEMBER(ProcJobGroup::WaitTelop),
    PROC_CALL_ARGS(Fade::WhiteOut, 500, 0),
    PROC_CALL_ARGS(Fade::WhiteOut, 500, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcJobGroup::DeleteTelop),
    PROC_CALL_MEMBER(ProcJobGroup::PlayIntro),
    PROC_CALL_MEMBER(ProcJobGroup::DeleteUnit),
    PROC_CALL_MEMBER(ProcJobGroup::FreeField),
    PROC_CALL_MEMBER(ProcJobGroup::EndGroup),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_JUMP(1),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcJobGroup::StopBgm),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_WAIT_MSEC(500),
    PROC_CALL_MEMBER(ProcJobGroup::FreeField),
    PROC_CALL_MEMBER(ProcJobGroup::DeleteTelop),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_END,
};
