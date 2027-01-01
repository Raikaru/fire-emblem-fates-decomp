#include "vps_wave13_family_accessors.h"

#pragma Otime
const void *unit::Family::GetGrandFather(void) const {
    switch (parent.unit == 0 || brother.unit == 0) {
    case 1:
        return 0;
    default:
        if (parent.grandFather != 0) {
            return parent.grandFather;
        }
        return brother.grandFather;
    }
}
