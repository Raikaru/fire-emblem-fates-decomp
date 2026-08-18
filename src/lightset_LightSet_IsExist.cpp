#include "lightset_LightSet.h"

#pragma Otime
bool lightset::LightSet::IsExist(void) const {
    if (field40 > 0) return true;
    if (field14 > 0) return true;
    if (field8 != 0) return true;
    return fieldc != 0;
}
