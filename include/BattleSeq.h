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

    static void BeginFadeBattleSound(void);
    static void EndFadeBattleSound(void);
    static void EndFadeMapSound(void);
    static void CreateBattleUnits(void);
    static void HideMapIcon(void);
    static void HideMapUnit(void);
    static void ShowMapIcon(void);
    static void ShowMapUnit(void);
    static void ResetInitialLocation(void);
};

#endif
