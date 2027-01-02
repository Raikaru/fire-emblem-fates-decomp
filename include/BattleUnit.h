#ifndef FATES_BATTLEUNIT_H
#define FATES_BATTLEUNIT_H

#include "CEmotionController.h"
#include "nw_ut_Color8.h"
#include "AnimCtrl.h"
#include "TimeSpace.h"
#include "nn_math_VEC3.h"
#include "Model.h"
#include "nn_math_VEC2.h"
struct WeaponActor;
struct BodyCollider;

struct ClothGroup;
struct Unit;
struct BattleUnitResName;
struct BattleUnitParams;
struct MagicTarget;
struct SceneSystem;
struct BattleUnitResHolder;
namespace nn {namespace math {struct MTX34;}}

struct BattleUnitMaterialState {
    unsigned short flags;
    unsigned char unknown02[0x24 - 2];
    nw::ut::Color8 color;
    unsigned char unknown28[0x12c-0x28];
    nn::math::VEC2 eyePosition;
    unsigned char unknown134[0x158 - 0x134];
};

struct BattleUnitModel {
    unsigned char unknown00[0x15];
    unsigned char timeSpace;
    unsigned char unknown16[0x80 - 0x16];
    Model model;
    unsigned char unknownA4[0xD4 - 0x80 - sizeof(Model)];
    BattleUnitMaterialState *materials;
    unsigned char unknownD8[0x104 - 0xD8];
    AnimCtrl animation;
};

struct BattleUnit {
    unsigned char pad00[8];
    signed char slot;
    unsigned char pad09[7];
    float timeRate;  // +0x10
    unsigned char pad14[8];
    unsigned char loadState; // 0x1C
    unsigned char pad1D[0x24 - 0x1d];
    Unit *unit; // +0x24
    unsigned char pad28[4];
    const char *name;
    BattleUnitModel *scene; // +0x30
    BattleUnitModel *head;
    BattleUnitModel *hair; // +0x38
    BattleUnitModel *otherModel;
    BattleUnitModel *ride; // +0x40
    BattleUnitModel *extraModel44;
    WeaponActor *rightWeapon;
    WeaponActor *leftWeapon;
    BattleUnitModel *auxiliaryModels[2];
    BattleUnitModel *accessories[8];
    MagicTarget *magic;  // 0x78
    BattleUnitResHolder *state; // 0x7C
    BattleUnitResHolder *secondaryState; // 0x80
    BodyCollider *bodyCollider;
    ClothGroup *group;  // 0x88
    unsigned char pad8C[0x38];
    CEmotionController emotion;  // 0xC4
    unsigned char padD8[0x6C];
    unsigned char gazeLocked;  // 0x144
    unsigned char pad145[0x4F];
    unsigned char stable;  // 0x194
    unsigned char pad195[0x1A4 - 0x195];
    nn::math::VEC3 position; // +0x1A4

    void SetVisible(int, bool);
    void SetVisibleFromView(int, bool);
    void SetWeaponVisibility(bool);
    void SetOpMatVisibility(bool);
    void SetMaterialEyePosition(const nn::math::VEC2&);
    void DeleteBodyColliders(void);
    void DeleteClothSimulation(void);
    const BattleUnitResName *GetResName() const;
    const BattleUnitParams *GetUnitParams() const;
    int GetDeathLevel() const;
    nn::math::VEC3 GetFocusPos() const;
    AnimObj* GetPrimaryAnimObj();
    AnimObj* GetPrimaryRideAnimObj();
    void SetTimeSpace(TimeSpace::Type);
    void SetLocalTimeRate(float);
    int IsAnimFinished() const;
    const char* GetName() const;
    bool IsNamed(const char*) const;

    float GetTimeRate(void) const __attribute__((noinline, used));
    void ChangeMagicTargetSide(int);
    int GetMaterialOpacity(void) const __attribute__((noinline, used));
    int IsStealth(void) const __attribute__((noinline, used));
    void SetMagicMissed(void);
    void Stabilize(void) __attribute__((noinline, used));
    void SetMaterialAddColor(const nw::ut::Color8 &color);
    void WaitLoading(void);
    void Setup(void);
    nn::math::MTX34 *FindBoneMtxPtr(const char*);
    void SetMaterialHairColor(const nw::ut::Color8&);
};

#endif
