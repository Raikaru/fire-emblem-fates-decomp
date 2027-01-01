#include "vps_wave76_accessors.h"

int EquipSkill::GetCommonNum(void) {
    return *reinterpret_cast<int *>(g_EquipSkill + 4);
}
