#pragma Otime
#include "BattleUnit.h"
struct zActor { nn::math::MTX34 *GetBoneWorldMtxPtr(const char*); };

nn::math::MTX34 *BattleUnit::FindBoneMtxPtr(const char* name) {
    nn::math::MTX34 *matrix;
    if (head && (matrix = reinterpret_cast<zActor*>(head)->GetBoneWorldMtxPtr(name)))
        return matrix;
    if (leftWeapon && (matrix = reinterpret_cast<zActor*>(leftWeapon)->GetBoneWorldMtxPtr(name)))
        return matrix;
    if (scene && (matrix = reinterpret_cast<zActor*>(scene)->GetBoneWorldMtxPtr(name)))
        return matrix;
    return 0;
}
