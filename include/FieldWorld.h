#ifndef FATES_FIELD_WORLD_H
#define FATES_FIELD_WORLD_H

struct FieldData;

#include "FieldObject.h"

struct FieldCallback;

struct FieldColor {
    unsigned char value[4];

    FieldColor(const FieldColor& other) {
        value[0] = other.value[0];
        value[1] = other.value[1];
        value[2] = other.value[2];
        value[3] = other.value[3];
    }
};

struct FieldWorld {
    unsigned char pad00[0x8];
    FieldData *data;  // 0x08
    unsigned char pad0C[0x18];
    void *heightMap;  // 0x24
    void *geometry;  // 0x28
    void *collision;  // 0x2C
    unsigned char pad30[0x1C];
    FieldColor faceUpperColor;  // 0x4C
    FieldColor faceLowerColor;  // 0x50
    FieldCallback* callback;  // 0x54
    unsigned char pad58[0x4044];
    unsigned char keepTime;  // 0x409C

    static void SetCallback(FieldCallback*);
    static void SetKeepTime(bool);
    static void Finalize(void);
    static FieldColor GetFaceLowerColor(void);
    static FieldColor GetFaceUpperColor(void);
    static void Tick(void);
    static void Draw(void);
    static void *GetCollision(void) __attribute__((noinline, used));
    static void *GetHeightMap(void) __attribute__((noinline, used));
    static void *GetObjectList(void) __attribute__((noinline, used));
    static void *EntryData(const char *);
    static void *GetGeometry(void);
    static bool IsLoaded(const char *);
};

extern FieldWorld* g_FieldWorld;

#endif
