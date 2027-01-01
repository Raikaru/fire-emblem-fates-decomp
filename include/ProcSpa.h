#ifndef FATES_PROC_SPA_H
#define FATES_PROC_SPA_H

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

struct ProcSpa : ProcInst {
    unsigned char pad30[0x2ec - 0x30];
    SpaExitCounterScene *exitCounterScene;  // 0x2EC
    unsigned char pad2F0[0x2f4 - 0x2f0];
    GameSkipControl skip;                   // 0x2F4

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
    void AddTogetherClerk1stTalk(void);
    void AddTogetherClerk2ndTalk(void);
    void AddTogetherClerk3rdTalk(void);
    void SurpriseUnit(int type);
    void SurpriseClerk1stUnit(void);
    void SurpriseClerk2ndUnit(void);
    void SurpriseClerk3rdUnit(void);
};

#endif
