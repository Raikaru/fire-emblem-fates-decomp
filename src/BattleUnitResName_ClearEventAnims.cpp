#pragma Otime
#include "vps_wave44_battle_unit_res_name.h"

// BattleUnitResName::ClearEventAnims(void)
void BattleUnitResName::ClearEventAnims(void) {
    int i = 33;
    unsigned int value = 0;
    while (i < 256) {
        char *base = reinterpret_cast<char *>(this) + 0x2EC;
        *reinterpret_cast<unsigned int *>(base + i * 4 + 0x24) = value;
        ++i;
    }
    *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(this) + 0x74C) |= 0x40000000;
}
