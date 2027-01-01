#include "vps_wave76_accessors.h"

int EquipSkill::GetNum(void) {
    return *reinterpret_cast<int *>(g_EquipSkill + 8);
}
