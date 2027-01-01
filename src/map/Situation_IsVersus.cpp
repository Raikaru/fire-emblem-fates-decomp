#pragma Otime
// map::Situation::IsVersus(void) const
#include "map_Situation.h"
#include "versus_Config.h"
namespace map {
bool Situation::IsVersus(void) const {
    return versus::Config::Get() != 0;
}
}
