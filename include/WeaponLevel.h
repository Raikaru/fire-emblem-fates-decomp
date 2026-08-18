#ifndef FATES_WEAPON_LEVEL_H
#define FATES_WEAPON_LEVEL_H

struct WeaponLevel {
    unsigned char ranks[6];
    int GetLevel(int value) const __attribute__((noinline,used));
};

#endif
