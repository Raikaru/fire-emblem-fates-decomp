#include "map_trick_Data.h"

// Retail symbol: map::trick::Data::IsCannon(void) const
int map::trick::Data::IsCannon(void) const {
    return type >= 25 && type <= 27;
}
