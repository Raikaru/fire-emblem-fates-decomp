#include "vps_wave17_accessors.h"

#pragma Otime
// Retail symbol: PartsData::IsChangeHeight(void) const
bool PartsData::IsChangeHeight(void) const {
    int count = 0;
    if (field0 != 0) {
        ++count;
    }
    if (field1 != 0) {
        ++count;
    }
    if (field2 != 0) {
        ++count;
    }
    return count != 0 && count != 3;
}
