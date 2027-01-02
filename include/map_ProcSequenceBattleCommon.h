#ifndef FATES_MAP_PROC_SEQUENCE_BATTLE_COMMON_H
#define FATES_MAP_PROC_SEQUENCE_BATTLE_COMMON_H

#include "ProcInst.h"
#include "GameEffect.h"

namespace map {

// The original common effect-process base name is not recovered. Its first
// additional virtual slot is IsFinished; +0x30 holds the retain flag.
struct BattleEffectProc : ProcInst {
    virtual bool IsFinished(void) const;
    unsigned char retained;
};

template <typename T, int N>
struct BattleEffectList {
    int capacity;
    int count;
    T *entries;
    T storage[N];
    BattleEffectList(void) : capacity(0), count(0), entries(0) {
        Initialize(storage, N);
    }
    void Initialize(T *elements, int size) {
        entries = elements;
        capacity = size;
        count = 0;
    }
};

struct ProcSequenceBattleCommon : ProcInst {
    ProcSequenceBattleCommon(void);
    virtual ~ProcSequenceBattleCommon(void);
    void ClearSkip(void);
    void SkipInputEnable(void);
    void SkipInputDisable(void);
    virtual void Persistent(void);
    virtual bool IsShow(void) const;
    bool IsSkip(void) const __attribute__((noinline,used));

    unsigned int flags;       // 0x30
    BattleEffectList<GameEffect, 64> effects;  // 0x34
    BattleEffectList<BattleEffectProc *, 64> procEffects; // 0x140

    void ClearEffect(void);
    void EffectEndWait(void);
    void EffectBeginWait(void);
};

typedef char ProcSequenceBattleCommonSizeCheck[sizeof(ProcSequenceBattleCommon) == 0x24C ? 1 : -1];

}

#endif
