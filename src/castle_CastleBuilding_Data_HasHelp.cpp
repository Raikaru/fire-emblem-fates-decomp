#include "NextLayoutMethods4.h"

#pragma Otime
bool castle::CastleBuilding::Data::HasHelp(void) const {
    if (this->value28 >= 3 &&
        this->value29 >= 3 &&
        this->value0 <= 0x1f4) {
        return true;
    }
    return false;
}
