#ifndef FATES_BATTLEUNIT_H
#define FATES_BATTLEUNIT_H

#include "CEmotionController.h"
#include "nw_ut_Color8.h"

struct ClothGroup;
struct MagicTarget;
struct SceneSystem;
struct Unit;

struct BattleUnit {
    unsigned char pad00[0x10];
    float timeRate;  // +0x10
    unsigned char pad14[0x10];
    Unit *unit;
    unsigned char pad28[8];
    SceneSystem *scene;  // +0x30
    unsigned char pad34[0x44];
    MagicTarget *magic;  // 0x78
    void *state;  // 0x7C
    unsigned char pad80[0x8];
    ClothGroup *group;  // 0x88
    unsigned char pad8C[0x38];
    CEmotionController emotion;  // 0xC4
    unsigned char padD8[0x6C];
    unsigned char gazeLocked;  // 0x144
    unsigned char pad145[0x4F];
    unsigned char stable;  // 0x194

    float GetTimeRate(void) const __attribute__((noinline, used));
    void ChangeMagicTargetSide(int);
    int GetMaterialOpacity(void) const __attribute__((noinline, used));
    int IsStealth(void) const __attribute__((noinline, used));
    void SetMagicMissed(void);
    void Stabilize(void) __attribute__((noinline, used));
    void SetMaterialAddColor(const nw::ut::Color8 &color);
    void WaitLoading(void);
};

#endif
