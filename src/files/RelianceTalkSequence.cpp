// Retail symbol: __sti___24_RelianceTalkSequence_cpp
// Builds the global data of RelianceTalkSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "GameSkipSequenceHelper.h"
#include "ProcInst.h"

namespace {
struct ProcSequence : ProcInst {
    void FadeIn(void);
    void CreateUnitMenu(void);
    void CreateRelianceMenu(void);
    void BeforeTalk(void);
    void BackTelopFadeIn(void);
    void Talk(void);
    void ShowMessage(void);
    void BackTelopFadeOut(void);
    void CallSideStoryOpenSequence(void);
    void AfterTalk(void);
    void Buddy(void);
    void ShowMessageBuddy(void);
    void FadeOut(void);
};
}

// 0x00734080
namespace {
ProcDesc RelianceTalkSequence_desc[] = {
    PROC_CALL_MEMBER(ProcSequence::FadeIn),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::CreateUnitMenu),
    PROC_JUMP(4),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcSequence::CreateRelianceMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcSequence::BeforeTalk),
    PROC_UPDATE_MEMBER(ProcSequence::BackTelopFadeIn),
    PROC_CALL(GameSkipSequenceHelper::EnableSkip),
    PROC_CALL_MEMBER(ProcSequence::Talk),
    PROC_CALL(GameSkipSequenceHelper::DisableSkip),
    PROC_CALL_MEMBER(ProcSequence::ShowMessage),
    PROC_UPDATE_MEMBER(ProcSequence::BackTelopFadeOut),
    PROC_CALL_MEMBER(ProcSequence::CallSideStoryOpenSequence),
    PROC_CALL_MEMBER(ProcSequence::AfterTalk),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcSequence::BeforeTalk),
    PROC_UPDATE_MEMBER(ProcSequence::BackTelopFadeIn),
    PROC_CALL_MEMBER(ProcSequence::Buddy),
    PROC_CALL_MEMBER(ProcSequence::ShowMessageBuddy),
    PROC_UPDATE_MEMBER(ProcSequence::BackTelopFadeOut),
    PROC_CALL_MEMBER(ProcSequence::AfterTalk),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcSequence::FadeOut),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_END,
};
}
