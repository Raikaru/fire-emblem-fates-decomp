#ifndef FATES_VPS_WAVE76_ACCESSORS_H
#define FATES_VPS_WAVE76_ACCESSORS_H

#pragma Otime

struct EquipSkill {
    static int GetCommonNum(void) __attribute__((noinline,used));
    static int GetNum(void) __attribute__((noinline,used));
};

struct WeaponBonus {
    static void Initialize(const void *) __attribute__((noinline,used));
};

struct WeaponLevel {
    static void Initialize(const void *) __attribute__((noinline,used));
};

struct BattleGlobal {
    static void *GetLocusTex(void) __attribute__((noinline,used));
    static void *GetButtonTex(void) __attribute__((noinline,used));
    static void *GetStealthMaterialDataCollection(void)
        __attribute__((noinline,used));
    static void *GetHUDTex(void) __attribute__((noinline,used));
};

struct ResObject {
    void *GetAllocator(void) const __attribute__((noinline,used));
};

struct Resource {
    static void *GetShadowBinary(void) __attribute__((noinline,used));
    static void *GetColorMapBinary(void) __attribute__((noinline,used));
    static void *GetStealthShaderBinary(void) __attribute__((noinline,used));
};

struct TalkBg {
    unsigned char pad[0x50];
    unsigned int index;

    void *GetPosition(void) __attribute__((noinline,used));
    float GetPositionX(void) __attribute__((noinline,used));
};

extern unsigned char g_EquipSkill[];
extern unsigned char g_WeaponBonus[];
extern unsigned char g_WeaponLevel[];
extern unsigned char g_BattleGlobalLocus[];
extern unsigned char g_BattleGlobal[];
extern unsigned char g_ResObject[];
extern unsigned char g_ResourceShadow[];
extern unsigned char g_ResourceColorMap[];
extern unsigned char g_ResourceStealth[];

#endif
