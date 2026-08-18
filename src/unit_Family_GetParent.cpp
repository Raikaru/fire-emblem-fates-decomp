#include "vps_wave13_family_accessors.h"

#pragma Otime
// Retail symbol: unit::Family::GetParent(const Unit*) const
const unit::Family *unit::Family::GetParent(const Unit *unit) const {
    if (parent.unit != unit->family) {
        if (brother.unit == unit->family) {
            return reinterpret_cast<const Family *>(
                reinterpret_cast<const unsigned char *>(this) + 0x14);
        }
        return 0;
    }
    return this;
}
