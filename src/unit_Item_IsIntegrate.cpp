#include "DirectMethods2.h"

#pragma Otime
// Retail symbol: unit::Item::IsIntegrate(const unit::Item*) const
bool unit::Item::IsIntegrate(const Item *other) const {
    return value0 == other->value0 &&
           ((value2 << 25) == (other->value2 << 25));
}
