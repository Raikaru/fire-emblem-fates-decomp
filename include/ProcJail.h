#ifndef FATES_PROC_JAIL_H
#define FATES_PROC_JAIL_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ProcJail : ProcInst {
    unsigned char pad30[0x7a4 - 0x30];
    void *leaveMenuArg;                  // 0x7A4: CreateSeqBind argument
    unsigned char pad7A8[0x7ac - 0x7a8];
    ExitCounterScene *exitCounterScene;  // 0x7AC
    unsigned char pad7B0[0x854 - 0x7b0];
    unsigned char scoutMenuState;        // 0x854: cleared by MI_ScoutNo::ACall

    virtual ~ProcJail(void);
    virtual void Persistent(void);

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
