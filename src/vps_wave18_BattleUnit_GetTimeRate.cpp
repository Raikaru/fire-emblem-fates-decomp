#include "vps_wave18_battle_accessors.h"

#pragma Otime

float BattleUnit::GetTimeRate(void) const {
    if (scene == 0)
        return 1.0f;
    int kind = *reinterpret_cast<const unsigned char *>(
        reinterpret_cast<const char *>(scene) + 0x15);
    return SceneSystem::GetDeltaTime(kind) * 0.5f * timeRate;
}
