#include "NextLayoutMethods4.h"

bool castle::CastleBuilding::Data::IsFood(void) const {
    if ((unsigned int)(this->value3 - 0x10) > 9u) {
        return false;
    }
    return true;
}
