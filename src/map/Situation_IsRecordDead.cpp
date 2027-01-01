#pragma Otime
// map::Situation::IsRecordDead
#include "map_Situation.h"
#include "Force.h"
namespace map {
bool Situation::IsRecordDead(Force::Type type) const {
    if (type >= 3) return false;
    if ((flags & 0x01000000u) != 0) return false;
    return values[type] == 1;
}
}
