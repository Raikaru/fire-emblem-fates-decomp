#include "misc_accessors_2.h"

int EquipSkill::GetNum(void) {
    return *reinterpret_cast<int *>(g_EquipSkill + 8);
}
