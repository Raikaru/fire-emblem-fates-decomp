#include "unit_Family.h"

#pragma Otime
// Retail symbol: unit::Family::BrotherSingle::GetLevelPoint(int) const
int unit::Family::BrotherSingle::GetLevelPoint(int level) const {
    switch (level) {
    case 1: return 1;
    case 2: return 5;
    case 3: return 10;
    case 4: return 99;
    default: return 0;
    }
}
