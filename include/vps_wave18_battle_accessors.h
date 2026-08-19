#ifndef FATES_VPS_WAVE18_BATTLE_ACCESSORS_H
#define FATES_VPS_WAVE18_BATTLE_ACCESSORS_H

struct SceneSystem {
    static void SetTimeRate(int index, float rate);
    static float GetDeltaTime(int kind);
};

struct BattleUnit {
    unsigned char pad0[0x10];
    float timeRate; // +0x10
    unsigned char pad14[0x1c];
    SceneSystem *scene; // +0x30

    float GetTimeRate(void) const __attribute__((noinline,used));
};

#endif
