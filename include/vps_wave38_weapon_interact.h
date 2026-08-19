#ifndef FATES_VPS_WAVE38_WEAPON_INTERACT_H
#define FATES_VPS_WAVE38_WEAPON_INTERACT_H

extern unsigned char g_WeaponInteractState[];

struct WeaponInteract {
    static void Initialize(const void *) __attribute__((noinline,used));
    static const void *Get(void) __attribute__((noinline,used));
    static void Finalize(void) __attribute__((noinline,used));
};

#endif
