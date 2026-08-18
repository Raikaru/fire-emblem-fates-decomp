#include "NextDirectMethods4.h"

const link::castle::DataStoreTags::Tag *link::castle::DataStoreTags::GetTag(
    CastleTagSlotId slot) const {
    return &this->tags[slot];
}
