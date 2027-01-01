#pragma Otime
// map::Situation::CanGainReliance
#include "map_Situation.h"
#include "Force.h"
namespace map {
bool Situation::CanGainReliance(Force::Type type) const {
    if (type >= 3) return false;
    if ((flags & 0x00200000u) != 0) return false;
    return values[type] == 1;
}
}
