#include "NextDirectMethods4.h"

bool link::castle::DataStoreTags::IsTagValid(CastleTagSlotId slot) const {
    return this->tags[slot].value0 != 0;
}
