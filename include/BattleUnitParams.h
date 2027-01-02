#ifndef FATES_BATTLE_UNIT_PARAMS_H
#define FATES_BATTLE_UNIT_PARAMS_H
#include "BattleUnitResName.h"
#include "unit_Item.h"

struct BattleUnitParams {
    unsigned char unknown00[4];
    unit::Item *weapon;
    unsigned char unknown08[0x2C - 8];
    int deathLevel;
    unsigned char unknown30[0x10];
    const void *GetWeaponData(void) const __attribute__((noinline,used));
};

struct BattleUnitData {
    BattleUnitResName resources[4]; // 0x0000
    BattleUnitParams params[4];     // 0x1D50
};

extern BattleUnitData *g_BattleUnitData;
#endif
