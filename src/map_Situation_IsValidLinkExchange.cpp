#include "map_Situation.h"

bool map::Situation::IsValidLinkExchange(void) const {
    return (flags & 8u) >> 3;
}
