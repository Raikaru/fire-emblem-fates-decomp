#ifndef FATES_MAP_SITUATION_H
#define FATES_MAP_SITUATION_H

#include "Force.h"

namespace map {

struct Situation {
    unsigned char values[4];  // 0x00
    unsigned int flags;  // 0x04
    unsigned char pad08[0xF];
    unsigned char exp_disabled;  // 0x17
    unsigned char pad18[0x10];
    unsigned int restTime;  // 0x28

    bool CanGainExp(Force::Type) const __attribute__((noinline, used));
    bool IsValidLinkExchange(void) const;
    void ResetRestTime(void);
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
