#ifndef FATES_PROC_LIVE2_D_H
#define FATES_PROC_LIVE2_D_H

#include "ProcInst.h"
#include "Singleton.h"

namespace Live2DVoice {
int IsPlay(void);
int IsReservePrepared(void);
}

extern int g_DeltaFrame;

// Virtual order from the retail vtable at 0x0068BFD0.
struct ProcLive2D : ProcInst, Singleton<ProcLive2D> {
    unsigned char pad30[0x2c0 - 0x30];
    int voiceWaitFrame;          // 0x2C0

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
    void SkinShipLeave(void);
};

#endif
