#include "vps_wave18_battle_accessors.h"

extern float g_SceneSystemTimeRates[];
extern unsigned int g_SceneSystemFrame;

// Retail symbol: SceneSystem::GetDeltaTime(int)
float SceneSystem::GetDeltaTime(int index) {
    float frame = (float)g_SceneSystemFrame;
    return g_SceneSystemTimeRates[index] * frame;
}
