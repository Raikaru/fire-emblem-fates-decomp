#include "vps_wave11_unit_accessors.h"

// Retail symbol: Unit::GetHasEquipSkillNum(void) const
int Unit::GetHasEquipSkillNum(void) const {
    int count = 0;
    if (first != 0)
        ++count;
    if (skills[0] != 0)
        ++count;
    if (skills[1] != 0)
        ++count;
    if (skills[2] != 0)
        ++count;
    if (skills[3] != 0)
        ++count;
    return count;
}
