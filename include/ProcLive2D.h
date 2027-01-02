#ifndef FATES_PROC_LIVE2_D_H
#define FATES_PROC_LIVE2_D_H

#include "ProcInst.h"
#include "Singleton.h"
#include "Live2DModelManager.h"

namespace Live2DVoice {
int IsPlay(void);
int IsReservePrepared(void);
void ReserveStop(void);
void Stop(void);
}

extern int g_DeltaFrame;

// Partial embedded layouts: only placement and called methods are established.
struct Live2DTouch {
    unsigned char unresolved[0x9c];
};

struct Live2DHeart {
    unsigned char unresolved[0x168];
    void Leave(float, const Live2DTouch&);
};

struct MotionList {
    struct Name {
        const char *value;
    };
    struct MotionList_Data {
        const Name *motion;
        const Name *expression;
    };
};

struct Live2DMotionTiming {
    unsigned int first;
    unsigned int second;
};

// Only offsets observed in the implemented methods are typed.
// Virtual order from the retail vtable at 0x0068BFD0.
struct ProcLive2D : ProcInst, Singleton<ProcLive2D> {
    unsigned char pad30[0xb8 - 0x30];
    Live2DTouch touch;           // 0xB8
    Live2DHeart heart;           // 0x154
    unsigned char sceneMode;     // 0x2BC
    unsigned char pad2BD[3];
    int voiceWaitFrame;          // 0x2C0
    unsigned char pad2C4[0x39c - 0x2c4];
    Live2DModelManager model;    // 0x39C
    unsigned char pad3A0[0x145c - 0x3a0];
    Live2DMotionTiming finishTiming; // 0x145C
    Live2DMotionTiming currentTiming; // 0x1464
    unsigned char pad146C[0x1524 - 0x146c];
    unsigned char finishMotionReady; // 0x1524
    unsigned char pad1525[0x1544 - 0x1525];
    const MotionList::MotionList_Data *firstFinishMotion; // 0x1544
    unsigned char pad1548[0x16ec - 0x1548];
    int finishVoiceTimer;        // 0x16EC
    int finishFrameLimit;        // 0x16F0
    unsigned char pad16F4[3];
    unsigned char finishRequested; // 0x16F7
    unsigned char pad16F8[0x16fc - 0x16f8];
    float heartLeaveRate;       // 0x16FC

    virtual ~ProcLive2D(void);
    virtual void Tick(void);
    virtual void FinishWait(void);
    virtual void VoiceWait(void);
    virtual void AfterFinishVoiceWait(void);
    virtual void AfterFinishVoiceBegin(void);
    virtual void AfterFinishVoiceTick(void);
    virtual void AddReliance(void);
    virtual void Draw(void);

    void WaitReliance(void);
    void KeyTick(int);
    void CommandTick(void);
    void SetupMotion(const MotionList::MotionList_Data *, bool);
    void SkinShipLeave(void);

    void AfterModelLoad(void);
    void Branch(void);
    void DialogWaitBegin(void);
    void ArmWrestlingTick(void);
    void SleepLeave(void);
    void SleepBegin(void);
    void ScenePlayerTalk(void);
    void DeleteMess(void);
    void SleepTick(void);
    void SleepEnd(void);
    void SpaBegin(void);
    void SpaTick(void);
    void SpaEnd(void);
    void DamageDirtyBegin(void);
    void DamageDirtyTick(void);
    void PrepareReliance(void);
    void StartRelianceVoice(void);
    void StartRelianceMotion(void);
    void RelianceTick(void);
    void WhiteOutVoice(void);
    void RelianceVoiceWait(void);
    void KissStart(void);
    void ZoomLeave(void);
    void ZoomTick(void);
    void ZoomStart(void);
    void UpdateHeartCounterTick_MoveGauge(void);
    void UpdateHeartCounterTick_SystemDialog(void);
    void UpdateHeratCounterTick_FadeOut(void);
    void UpdateHeratCounterTick_FlushHeart(void);
    void PrepareMarriageFinishVoice(void);
    void PrepareFinishVoice(void);
    void PrepareMotion_FinishFirstParam(void);
    void WhiteIn(void);
    void FadeHalfWait(void);
    void StartFinishVoice(void);
    void StartFinishMotion(void);
};

#endif
