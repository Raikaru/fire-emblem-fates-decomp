#include "vps_wave18_battle_accessors.h"

extern float g_SceneSystemTimeRates[];

// Retail symbol: SceneSystem::SetTimeRate(int,float)
void SceneSystem::SetTimeRate(int index, float rate) {
    g_SceneSystemTimeRates[index] = rate;
}
