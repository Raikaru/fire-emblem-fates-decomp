#pragma Otime
// map::Situation::CanDual(Force::Type) const
#include "map_Situation.h"
#include "GameUserData.h"
#include "Force.h"
namespace map {
bool Situation::CanDual(Force::Type type) const {
    if ((flags & 0x80000u) != 0)
        return true;
    if ((GameUserData::Get()->flags & 8u) == 0)
        return true;
    return values[type] == 1;
}
}
