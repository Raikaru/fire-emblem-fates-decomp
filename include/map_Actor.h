#ifndef FATES_MAP_ACTOR_H
#define FATES_MAP_ACTOR_H

#include "UnitActor.h"

struct Unit;

namespace map {
struct Actor : UnitActor {
    Unit *unit;             // 0x34
    void *unk38;            // 0x38
    unsigned char unk3C;    // 0x3C
    unsigned char pad3D[3];

    Actor(Unit *unit);
    nn::math::VEC3 GetCenterPos(void) const __attribute__((noinline,used));
    nn::math::VEC3 GetOverheadPos(void) const __attribute__((noinline,used));
};
typedef char ActorSizeCheck[sizeof(Actor) == 0x40 ? 1 : -1];
}

#endif
