#include "Unit.h"

int Unit::GetHasEquipSkillNum(void) const {
    int count = 0;
    if (equipSkills[0] != 0)
        ++count;
    if (equipSkills[1] != 0)
        ++count;
    if (equipSkills[2] != 0)
        ++count;
    if (equipSkills[3] != 0)
        ++count;
    if (equipSkills[4] != 0)
        ++count;
    return count;
}
