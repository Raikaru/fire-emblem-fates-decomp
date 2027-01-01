#include "unit_Item.h"

#pragma Otime
// Retail symbol: unit::Item::IsIntegrate(const unit::Item*) const
bool unit::Item::IsIntegrate(const Item *other) const {
    return id == other->id &&
           ((flags << 25) == (other->flags << 25));
}
