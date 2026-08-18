#include "NextLayoutMethods2.h"

#pragma Otime

int BattlePhase::GetAttackClip(void) const {
    unsigned int flags = this->value4;
    if (flags & 2) return 7;
    if (flags & 4) return 8;
    if (flags & 8) return 9;
    if (flags & 16) return 10;
    if (flags & 32) return 11;
    if (flags & 64) return 12;
    if (flags & 512) {
        if (flags & 1024) return 14;
        return 13;
    }
    if (flags & 128) return 25;
    if (flags & 256) return 26;
    if (flags & 2048) {
        if (flags & 1024) return 30;
        return 29;
    }
    return 7;
}

int BattlePhase::GetHitStopFrames(void) const {
    unsigned int flags = this->value4;
    if (flags & 8) return 0;
    if (flags & 0x40000) return 8;
    if (flags & 0x8000) return 3;
    if (!(flags & 0x4000)) {
        if (flags & 0x400) return 6;
        return 4;
    }
    return 0;
}
