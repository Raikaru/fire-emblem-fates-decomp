#pragma Otime
// map::Situation::CanGainExp
#include "map_Situation.h"
#include "Force.h"
namespace map {
bool Situation::CanGainExp(Force::Type type) const {
    if (type >= 3) return false;
    if (exp_disabled == 1) return false;
    return values[type] == 1;
}
}
