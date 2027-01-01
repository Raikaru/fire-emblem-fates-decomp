#pragma Otime
// map::Situation::IsPhoenix(void) const
#include "map_Situation.h"
#include "GameUserData.h"

namespace map {
bool Situation::IsPhoenix(void) const {
    if ((flags & 0x80000u) != 0)
        return false;
    if ((GameUserData::Get()->flags & 8u) != 0)
        return true;
    return false;
}
}
