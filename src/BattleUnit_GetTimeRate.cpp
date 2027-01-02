#include "battle_accessors.h"

#pragma Otime

float BattleUnit::GetTimeRate(void) const {
    if (scene == 0)
        return 1.0f;
    int kind = *reinterpret_cast<const unsigned char *>(
        reinterpret_cast<const char *>(scene) + 0x15);
    float delta = SceneSystem::GetDeltaTime(kind);
    float half = 0.5f;
    float scale = timeRate;
    return delta * half * scale;
}
