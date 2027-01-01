#ifndef FATES_BATTLE_ACCESSORS_H
#define FATES_BATTLE_ACCESSORS_H

#include "BattleUnit.h"

struct SceneSystem {
    static void SetTimeRate(int index, float rate);
    static float GetDeltaTime(int kind);
};

#endif
