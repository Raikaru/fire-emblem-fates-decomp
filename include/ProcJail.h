#ifndef FATES_PROC_JAIL_H
#define FATES_PROC_JAIL_H

#include "CounterScene.h"
#include "GameSkipControl.h"
#include "NextDirectMethods3.h"

struct Unit;
#include "ProcInst.h"

struct ProcJail : ProcInst {
    unsigned char pad30[0x23a - 0x30];
    wchar_t menuHelp[256]; // 0x23A (localized description)
    unsigned char pad43A[0x724 - 0x43a];
    Unit *guest;
    Unit *clerk;
    unsigned char pad72C[0x7a4 - 0x72c];
    void *leaveMenuArg;                  // 0x7A4: CreateSeqBind argument
    unsigned char pad7A8[0x7ac - 0x7a8];
    CounterScene *exitCounterScene; // 0x7AC
    unsigned char pad7B0[0x7c4 - 0x7b0];
    castle::SimpleStandTalkWindow *clerkTalkWindow;
    const char *clerkName;
    unsigned char pad7CC[0x854 - 0x7cc];
    unsigned char scoutMenuState;        // 0x854: cleared by MI_ScoutNo::ACall
    struct ClerkMessType { enum Value { Intro = 0, Other = 99 }; };
    void GetClerkMessId(char*, int, ClerkMessType::Value);
    void DrawLower(bool);

    virtual ~ProcJail(void);
    virtual void Persistent(void);

    void JoinTargetPrisoner(void);
    void RemoveTargetPrisoner(void);
    void CreatePrisonerScoutMenu(void);
    void CreatePrisonerReleaseMenu(void);
    void CreatePrisonerStatusMenu(void);
    void CreatePrisonerPrevailMenu(bool);
    void InitPrisonerMenuSeqCommon(bool);
    void InitLeaveMenuSeq(void);
    void SetupExitCounterScene(void);

    void InitAfterCreateUnit(void);
    void SetupEnterCounterScene(void);
    void InitCounterSeq(void);
    void Persistent_TopMenuSeq(void);
    void ChangeMainCamera(void);
    void InitTopMenuSeq(void);
    void Persistent_SubSeq(void);
    void InitPrisonerStatusMenuSeq(void);
    void Persistent_ScoutMenuSeq(void);
    void InitPrisonerScoutMenuSeq(void);
    void InitPrisonerPrevailMenuSeq(void);
    void InitPrisonerPrevailMenuSeq_Back(void);
    void InitPrisonerReleaseMenuSeq(void);
    void InitPrevailConfirmSeq(void);
    void CancelPrevailConfirmSeq(void);
    void ChangePreveilCamera(void);
    void AppearReleasedPrisoner(void);
    void ScoutPrisoner1(void);
    void ScoutPrisoner2(void);
    void WaitReleasedPrisonerAppear(void);
    void ExitReleasedPrisoner(void);
    void PrevailPrisoner1(void);
    void PrevailPrisoner2(void);
    void Persistent_PrevailSeq(void);
    void PrevailPrisoner3(void);
    void PrevailPrisoner4(void);
    void PrevailPrisoner5(void);
    bool PrevailPrisoner6(void);
    void PrevailPrisoner7(void);
    void ReleasePrisoner(void);
    void Persistent_LeaveMenuSeq(void);
    void ExitCounterScene(void);
};

#endif
