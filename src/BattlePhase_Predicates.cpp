#include "NextLayoutMethods2.h"

int BattlePhase::NeedImpactGuard(void) const {
    return (this->value4 & 0x8000) >> 15;
}

int BattlePhase::NeedImpactShake(void) const {
    return (this->value4 & 0x70000) != 0;
}
