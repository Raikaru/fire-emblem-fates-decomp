#include "NextLayoutMethods2.h"

#pragma Otime

int BattlePhase::IsEventBattle(void) const {
    return this->overlay14.bytes14[0] == 0 &&
           this->overlay14.bytes14[1] == 0 &&
           this->overlay14.bytes14[2] == 0 &&
           this->overlay14.bytes14[3] == 0;
}

int BattlePhase::IsSomeoneDead(void) const {
    if (this->overlay14.bytes14[0] != 0 && this->overlay10.bytes10[0] == 0) {
        return 1;
    }
    if (this->overlay14.bytes14[1] != 0 && this->overlay10.bytes10[1] == 0) {
        return 1;
    }
    if (this->overlay14.bytes14[2] != 0 && this->overlay10.bytes10[2] == 0) {
        return 1;
    }
    if (this->overlay14.bytes14[3] != 0 && this->overlay10.bytes10[3] == 0) {
        return 1;
    }
    return 0;
}
