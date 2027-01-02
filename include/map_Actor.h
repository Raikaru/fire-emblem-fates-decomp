#ifndef FATES_MAP_ACTOR_H
#define FATES_MAP_ACTOR_H

#include "UnitActor.h"

struct Unit;

namespace map {
struct Actor : UnitActor {
    Unit *unit;             // 0x34
    unsigned int flags;     // 0x38: bit 3 while the active motion plays
    unsigned char unk3C;    // 0x3C
    unsigned char pad3D[3];

    void ActionBind(void);
    void ActionUnbind(void);
    void ActiveOn(bool);
    void MoveComplete(void);
    void ResetAlpha(bool);
    void ResetMotion(bool);
    void SetActiveMotion(bool);
    void SetPickUpMotion(bool);
    void SetUnitMotion(UnitAnim::Type, bool);
    void UpdateHeight(void);
    void UpdatePosition(bool);
    void UpdateUnitIcon(void);
    nn::math::VEC3 GetBasePos(void) const;
    nn::math::VEC3 GetCellOffset(void) const;

    Actor(Unit *unit);
    nn::math::VEC3 GetCenterPos(void) const __attribute__((noinline,used));
    nn::math::VEC3 GetOverheadPos(void) const __attribute__((noinline,used));
};
typedef char ActorSizeCheck[sizeof(Actor) == 0x40 ? 1 : -1];
}

#endif
