#ifndef FATES_WEAPON_ACTOR_H
#define FATES_WEAPON_ACTOR_H

#include "SceneNode.h"

struct WeaponActor : SceneNode {
    unsigned char pad38[0x82d - sizeof(SceneNode)];
    char magicNames[1];  // 24-byte stride

    const char *GetMagicName(int index) const;
    void SetEffectVisible(bool);
};

#endif
