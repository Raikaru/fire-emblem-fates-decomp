#ifndef FATES_MAP_PROC_SEQUENCE_BATTLE_COMMON_H
#define FATES_MAP_PROC_SEQUENCE_BATTLE_COMMON_H

namespace map {

struct ProcSequenceBattleCommon {
    void ClearSkip(void);
    void SkipInputEnable(void);
    void SkipInputDisable(void);
    bool IsShow(void) const;
    bool IsSkip(void) const __attribute__((noinline,used));

    void *vtable;             // 0x00
    unsigned char pad[0x2C];  // 0x04 - 0x2F
    unsigned int flags;       // 0x30

    void EffectEndWait(void);
    void EffectBeginWait(void);
};

}

#endif
