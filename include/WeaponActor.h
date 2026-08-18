#ifndef FATES_WEAPON_ACTOR_H
#define FATES_WEAPON_ACTOR_H

struct WeaponActor {
    unsigned char pad[0x82d];
    char magicNames[1];  // 24-byte stride

    const char *GetMagicName(int index) const;
};

#endif
