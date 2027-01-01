#ifndef FATES_WEAPONLEVEL_H
#define FATES_WEAPONLEVEL_H

struct WeaponLevel {
    unsigned char ranks[6];

    int GetLevel(int value) const __attribute__((noinline, used));
    static WeaponLevel *Get(void) __attribute__((noinline, used));
    static void Initialize(const void *) __attribute__((noinline, used));
};

#endif
