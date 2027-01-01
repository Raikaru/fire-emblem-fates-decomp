#pragma Otime
// map::Situation::IsCasual(bool) const
#include "map_Situation.h"
#include "GameUserData.h"

namespace map {
bool Situation::IsCasual(bool value) const {
    if ((GameUserData::Get()->flags & 4u) != 0)
        return true;
    if (!value) {
        if ((flags & 0x200u) != 0)
            return true;
    }
    return false;
}
}
