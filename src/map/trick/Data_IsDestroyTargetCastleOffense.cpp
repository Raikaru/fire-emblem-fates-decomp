#include "map_trick_Data.h"

int map::trick::Data::IsDestroyTargetCastleOffense(void) const {
    return (unsigned)(type - 0xf) <= 7;
}
