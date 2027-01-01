#include "misc_accessors_2.h"

int EquipSkill::GetCommonNum(void) {
    return *reinterpret_cast<int *>(g_EquipSkill + 4);
}
