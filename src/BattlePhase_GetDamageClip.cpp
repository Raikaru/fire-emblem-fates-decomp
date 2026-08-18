#include "NextLayoutMethods2.h"

#pragma Otime

int BattlePhase::GetDamageClip(void) const {
    if (this->value4 & 0x40000) {
        return 0x13;
    }
    if (this->overlay.inner.value2 & 0xf) {
        return 0x10;
    }
    if (this->value4 & 0x20000) {
        return 0x12;
    }
    if (this->value4 & 0x4000) {
        return 0xf;
    }
    if (!(this->value4 & 0x8000)) {
        return 0x11;
    }
    return 0x10;
}
