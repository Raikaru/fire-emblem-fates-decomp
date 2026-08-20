#ifndef FATES_VPS_WAVE75_DIRECT_ACCESSORS_H
#define FATES_VPS_WAVE75_DIRECT_ACCESSORS_H

#pragma Otime

struct WeaponLevel {
    static WeaponLevel *Get(void) __attribute__((noinline,used));
};

struct GameDialog {
    static int GetResultIndex(void) __attribute__((noinline,used));
};

struct HomeButton {
    static int GetState(void) __attribute__((noinline,used));
};

struct Font {
    static int GetCurrent(void) __attribute__((noinline,used));
};

struct FieldWorld {
    unsigned char pad0[0x24];
    void *heightMap;
    void *geometry;
    void *collision;

    static void *GetCollision(void) __attribute__((noinline,used));
    static void *GetHeightMap(void) __attribute__((noinline,used));
    static void *GetObjectList(void) __attribute__((noinline,used));
};

extern unsigned char g_WeaponLevel[];
extern unsigned char g_GameDialog[];
extern unsigned char g_HomeButton[];
extern unsigned char g_Font[];
extern FieldWorld *g_FieldWorld;

#endif
