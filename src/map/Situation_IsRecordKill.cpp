#pragma Otime
// map::Situation::IsRecordKill
#include "map_Situation.h"
#include "Force.h"
namespace map {
bool Situation::IsRecordKill(Force::Type type) const {
    if (type >= 3) return false;
    if ((flags & 0x00800000u) != 0) return false;
    return values[type] == 1;
}
}
