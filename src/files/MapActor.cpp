// Retail symbol: __sti___12_MapActor_cpp
// map::Actor::ActionBind(void)
// map::Actor::ActionUnbind(void)
// map::Actor::ResetAlpha(bool)
// map::Actor::ResetMotion(bool)
// map::Actor::SetActiveMotion(bool)
// map::Actor::SetPickUpMotion(bool)
// map::Actor::SetUnitMotion(UnitAnim::Type,bool)
// map::Actor::UpdateHeight(void)
// map::Actor::UpdatePosition(bool)
// map::Actor::UpdateUnitIcon(void)
// map::Actor::GetCellOffset(void) const
// map::Actor::MoveComplete(void)
// map::anonymous_namespace::ProcActorCallbackDelete::Callback(ProcInst*)
// Part of MapActor.cpp: its global data and some of its functions. The rest is not here yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "FieldWorld.h"
#include "HeightMap.h"
#include "Proc.h"
#include "ProcInst.h"
#include "Unit.h"
#include "UnitIcon.h"
#include "Vec3.h"
#include "map_Actor.h"
#include "map_Binder_decls.h"

namespace {
const Vec3 s_vec_a(0.0f, 0.0f, 0.375f);
const Vec3 s_vec_b(0.0f, 0.0f, 0.125f);
const Vec3 s_vec_c(0.0f, 0.25f, 0.0f);
const Vec3 s_vec_d(0.0f, 0.75f, 0.0f);
}

namespace map {
struct ProcMoveWarp : ProcInst {
    void Branch(void);
    void WarpOut(void);
    void WarpIn(void);
};
struct ProcChargeGo : ProcInst {
    void Move1(void);
    void Move2(void);
};
}

const Vec3 s_vec_e(0.25f, 0.0f, 0.25f);
const Vec3 s_vec_f(-0.25f, 0.0f, -0.25f);

// 0x0072845C
ProcDesc MapActor_desc_1[] = {
    PROC_CALL_MEMBER(map::ProcMoveWarp::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpOut),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpIn),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpIn),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(map::ProcMoveWarp::WarpOut),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_END,
};

// 0x00728560
ProcDesc MapActor_desc_2[] = {
    PROC_CALL_MEMBER(map::ProcChargeGo::Move1),
    PROC_CALL_MEMBER(map::ProcChargeGo::Move2),
    PROC_END,
};

namespace map {
namespace {
struct ProcActor : ProcInst {
    Actor *actor;  // 0x30
};

// Ends the processes that still work on one actor.
struct ProcActorCallbackDelete : ProcCallback {
    Actor *actor;  // 0x04

    virtual void Callback(ProcInst *);
};

void ProcActorCallbackDelete::Callback(ProcInst *inst) {
    ProcActor *proc = dynamic_cast<ProcActor *>(inst);
    if (proc && proc->actor == actor) {
        inst->Delete();
    }
}
}  // namespace

void Actor::MoveComplete(void) {
    ProcActorCallbackDelete callback;
    callback.actor = this;
    Proc::Callback(&callback);
}

void Actor::ActionBind(void) {
    UnitActor::ActionBind();
    Binder::Get()->action.Bind();
}

void Actor::ActionUnbind(void) {
    UnitActor::ActionUnbind();
    Binder::Get()->action.Unbind();
}

void Actor::ResetAlpha(bool flag) {
    Unit *partner = unit->doublePartner;
    if (flag && partner != 0) {
        if (partner->actor != 0)
            partner->actor->ResetAlpha(false);
    }
    objectColorAlpha = 0xff;
}

void Actor::ResetMotion(bool flag) {
    Unit *partner = unit->doublePartner;
    if (flag && partner != 0) {
        if (partner->actor != 0)
            partner->actor->ResetMotion(false);
    }
    SetMotion((UnitAnim::Type)0);
    flags &= ~8u;
}

void Actor::SetActiveMotion(bool flag) {
    Unit *partner = unit->doublePartner;
    if (flag && partner != 0) {
        if (partner->actor != 0)
            partner->actor->ActiveOn(false);
    }
    flags |= 8u;
}

void Actor::SetPickUpMotion(bool flag) {
    Unit *partner = unit->doublePartner;
    if (flag && partner != 0) {
        if (partner->actor != 0)
            partner->actor->SetPickUpMotion(false);
    }
    SetMotion((UnitAnim::Type)5);
}

void Actor::SetUnitMotion(UnitAnim::Type type, bool flag) {
    RotateMotion(type);
    Unit *partner = unit->doublePartner;
    if (flag && partner != 0) {
        if (partner->actor != 0)
            partner->actor->SetUnitMotion(type, false);
    }
}

void Actor::UpdateHeight(void) {
    float x = objectPos.x;
    float z = objectPos.z;
    HeightMap *map = FieldWorld::GetHeightMap();
    nn::math::VEC3 p;
    p.x = x;
    p.y = 0.0f;
    p.z = z;
    const nn::math::VEC3 &rp = p;
    float y = map->GetMapHeight(rp, HeightConst::Layer1);
    objectPos.x = x;
    objectPos.y = y;
    objectPos.z = z;
}

void Actor::UpdatePosition(bool flag) {
    if (flag && (unit->status & 2) != 0 && unit->doublePartner != 0) {
        Unit *partner = unit->doublePartner;
        unsigned char x = unit->x;
        unsigned char z = unit->z;
        partner->x = x;
        partner->z = z;
        if (partner->actor != 0)
            partner->actor->UpdatePosition(false);
    }
    objectPos = GetBasePos();
}

void Actor::UpdateUnitIcon(void) {
    icon->SetIcon(unit);
    icon->SetAnime((UnitAnim::Type)anime);
    icon->flags |= 0x40;
}

nn::math::VEC3 Actor::GetCellOffset(void) const {
    nn::math::VEC3 result;
    result.x = objectPos.x - ((float)(int)objectPos.x + 0.5f);
    result.y = 0.0f;
    result.z = objectPos.z - ((float)(int)objectPos.z + 0.5f);
    return result;
}

}  // namespace map
