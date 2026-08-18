#include "NextLayoutMethods4.h"

bool castle::CastleBuilding::Data::IsGemStone(void) const {
    if ((unsigned int)(this->value3 - 0x1a) > 0xb) {
        return false;
    }
    return true;
}
#pragma Otime
bool castle::CastleBuilding::Data::HasACallEvent(void) const {
    return this->value0 <= 0x1f4 ? this->value3u != 0xd : false;
}

