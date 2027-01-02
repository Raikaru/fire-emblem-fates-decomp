#ifndef FATES_PROC_SPA_H
#define FATES_PROC_SPA_H

#include "ActionStateMachine.h"
#include "ExitCounterScene.h"
#include "GameSkipControl.h"
#include "ProcInst.h"

// The bath's scene object adds virtuals after the shared ones. Only the one at
// vtable +0x44 is identified; this type's retail name is not known.
struct SpaExitCounterScene : ExitCounterScene {
    virtual void V4(void);
    virtual void V5(void);
    virtual void V6(void);
    virtual void V7(void);
    virtual void V8(void);
    virtual void V9(void);
    virtual void V10(void);
    virtual void V11(void);
    virtual void V12(void);
    virtual void V13(void);
    virtual void V14(void);
    virtual void V15(void);
    virtual void V16(void);
    virtual void SetupCounterToBathScene(void);
};

struct SpaTalkSequence {
    int unk0;
    float unk4;
};

struct ProcSpa : ProcInst {
    unsigned char pad30[0x238 - 0x30];
    void *clerks[3];                         // 0x238, 0x23C, 0x240
    unsigned char pad244[0x2e8 - 0x244];
    signed char unk2E8;                      // 0x2E8, -1 means no clerk
    unsigned char pad2E9[3];
    SpaExitCounterScene *exitCounterScene;  // 0x2EC
    unsigned char pad2F0[0x2f4 - 0x2f0];
    GameSkipControl skip;                   // 0x2F4
    unsigned char pad300[4];
    SpaTalkSequence talk;                   // 0x304..0x30B
    unsigned char pad30C[2];
    unsigned char unk30E;                   // 0x30E, enables final exit sound
    unsigned char pad30F;
    ActionStateMachine clerkCutIn;          // 0x310 (known prefix)

    virtual ~ProcSpa(void);
    virtual void Persistent(void);

    void InitCounterSeq(void);
    void SetupExitCounterScene(void);
    void SetupCounterToBathScene(void);
    void DisableSkip(void);
    void DisableSkipIfNotSkip(void);
    void WaitSkipEnd(void);
    void WaitBathing(void);
    void AddTogetherClerkTalk(int type);
    void AddClerkTalkCore(int unitType, int talkType);
    bool IsMyUnitGenderSame(int unitType);
    void SetUnitViewerCameraTarget(int target);
    void AddTogetherClerk1stTalk(void);
    void AddTogetherClerk2ndTalk(void);
    void AddTogetherClerk3rdTalk(void);
    void SurpriseUnit(int type);
    void SurpriseClerk1stUnit(void);
    void SurpriseClerk2ndUnit(void);
    void SurpriseClerk3rdUnit(void);

    void InitAfterCreateUnit(void);
    void SetupEnterCounterScene(void);
    void Persistent_TopMenu(void);
    void CreateTopMenu(void);
    void ExitCounterScene(void);
    void SetupBathScene(void);
    void Persistent_BathEvent(void);
    void SetupMyUnitEnterBathScene(void);
    void SetupLookFree(void);
    void PlayBathBGM(void);
    void SetupLookMyUnit(void);
    void EnableSkip(void);
    void BranchEnter(void);
    void TalkCodeFactory_Reset(void);
    void AddAloneTalk(void);
    void TalkCodeFactory_Flush(void);
    void BranchEnterTogether(void);
    void AddClerkGreetingTalk(void);
    void InitTalkSeq(void);
    void Persistent_TalkEvent(void);
    void AddTogetherMyUnitTalk(void);
    void AddTogetherRelianceSTalk(void);
    void AddTogetherMyUnitTalk2(void);
    void CreateOtherCastleTogetherTalkDialog(void);
    void SetRightOff(void);
    void ChangeCameraExit(void);
    void SurpriseMyUnit(void);
    void PlayExitBathSe(void);
    void AddDismissClerk1stTalk(void);
    void AddSorryTalk(void);
    void CutInClerk_Exec(void);
    void EscapeMyUnit(void);
    void CutInClerk_Wait(void);
    void AddDismissClerk2ndTalk(void);
    void AddDismissClerk3rdTalk(void);
    void CreateOtherCastleDismissTalkDialog(void);
    void InitUnitViewerCameraSeq(void);
    void Persistent_CameraEvent(void);
    bool TickUnitViewerCameraSeq(void);
    void EndUnitViewerCameraSeq(void);
    void ExtraDialog(void);
    void SetupExtraScene1(void);
    void SetupExtraScene2(void);
    void AddExtraGreetingTalk(void);
    void AddTogetherExtraTalk(void);
    void SetupLookFreeExtra(void);
    bool TickUnitViewerCameraSeq_Extra(void);
    void FadeBlackOutFastUpper(void);
    void SetupAloneBathScene(void);
    void FadeBlackInFastUpper(void);
    void AddEndTalk(void);
    void DeleteClerkUnits(void);
    void BranchExtraEvent(void);
    void DeleteExtraUnit(void);
    void SetExitMess(void);
    void StopBgm(void);
    void FadeBlackOutFastBoth(void);
    void PlayLastSe(void);
    void ExitScene(void);
};

#endif
