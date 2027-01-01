#pragma Otime
#include "BattleUnit.h"

int BattleUnit::GetMaterialOpacity(void) const {
    void *value = scene;
    if (value != 0) return *(unsigned char *)((char *)*(void **)((char *)value + 0xd4) + 0x57);
    return 0xff;
}
