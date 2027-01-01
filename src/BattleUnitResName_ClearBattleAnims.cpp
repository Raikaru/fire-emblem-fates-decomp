#pragma Otime
#include "vps_wave44_battle_unit_res_name.h"

// BattleUnitResName::ClearBattleAnims(void)
void BattleUnitResName::ClearBattleAnims(void) {
    int i = 0;
    unsigned int value = 0;
    while (i < 32) {
        char *base = reinterpret_cast<char *>(this) + 0x2EC;
        *reinterpret_cast<unsigned int *>(base + i * 4 + 0x24) = value;
        ++i;
    }
    *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(this) + 0x74C) |= 0x20000000;
}
