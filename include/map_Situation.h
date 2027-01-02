#ifndef FATES_MAP_SITUATION_H
#define FATES_MAP_SITUATION_H

#include "Force.h"

namespace map {

struct Situation {
    static Situation *s_instance;  // 0x006D7ED0

    unsigned char values[4];  // 0x00
    unsigned int flags;  // 0x04
    unsigned char phase;  // 0x08: Force::Type whose turn it is
    unsigned char pad09[3];
    unsigned short turn;  // 0x0C
    unsigned char pad0E[9];
    unsigned char exp_disabled;  // 0x17
    unsigned char pad18[0xC];
    int unk24;  // 0x24: time limit in frames
    unsigned int restTime;  // 0x28

    bool CanGainExp(Force::Type) const __attribute__((noinline, used));
    bool IsValidLinkExchange(void) const;
    void ResetRestTime(void);
    void SetHumanForceFirst(void);
    void CalculateCastleEnemyBattleScore(void);
    bool CanDual(Force::Type type) const __attribute__((noinline, used));
    bool CanGainReliance(Force::Type) const __attribute__((noinline, used));
    bool IsCasual(bool value) const __attribute__((noinline, used));
    bool IsPhoenix(void) const __attribute__((noinline, used));
    bool IsRecordDead(Force::Type) const __attribute__((noinline, used));
    bool IsRecordKill(Force::Type) const __attribute__((noinline, used));
    bool IsVersus(void) const __attribute__((noinline, used));
};

}  // namespace map

#endif
