#ifndef FATES_BATTLE_SEQ_H
#define FATES_BATTLE_SEQ_H

#include "ProcInst.h"

struct BattleSeq : ProcInst {
    unsigned char pad30[0x34 - 0x30];
    unsigned char mode;          // 0x34: BeginBranch
    unsigned char unk35;         // 0x35: cleared by Sleep

    virtual ~BattleSeq(void);
    virtual void Persistent(void);

    void BeginBranch(void);
    void Sleep(void);

    void BeginFadeBattleSound(void);
    void EndFadeBattleSound(void);
    void EndFadeMapSound(void);
    void CreateBattleUnits(void);
    void HideMapIcon(void);
    void HideMapUnit(void);
    void ShowMapIcon(void);
    void ShowMapUnit(void);
    void ResetInitialLocation(void);

    void Initialize(void);
    void BeginFadeMapSound(void);
    void UpdateBattleArea(void);
    void PlaySeamlessCamera(void);
    void WaitLoading(void);
    void WaitCamera(void);
    void PlayChangeCamera(void);
    void ChangeSuspend(void);
    void ChangeLoad(void);
    void ChangeCamera(void);
    void PlayArenaCamera(void);
    void BuildActionStates(void);
    void MainLoop(void);
    void ResetOnSkip(void);
    void EndBranch(void);
    void ReturnBranch(void);
    void PlayComebackCamera(void);
    void ChangeFree(void);
    void ChangeResume(void);
    void Finalize(void);
};

#endif
