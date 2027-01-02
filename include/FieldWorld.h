#ifndef FATES_FIELD_WORLD_H
#define FATES_FIELD_WORLD_H

struct FieldData;
struct HeightMap;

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

// Known prefix of the object the static FieldWorld API forwards to.
// Its complete size is not yet established.
struct FieldWorldImpl {
    unsigned char pad00[0x8];
    FieldData *data;  // 0x08
    unsigned char pad0C[0x18];
    HeightMap *heightMap;  // 0x24
    void *geometry;  // 0x28
    void *collision;  // 0x2C
    unsigned char pad30[0x1C];
    FieldColor faceUpperColor;  // 0x4C
    FieldColor faceLowerColor;  // 0x50
    FieldCallback* callback;  // 0x54
    unsigned char pad58[0x4044];
    unsigned char keepTime;  // 0x409C

    void ChangeLoad(void);
    void Free(void);
    void Tick(void);
    void Resume(void);
    void UpdateAll(void);
};

struct FieldWorld {
    static void ChangeLoad(void);
    static void Free(void);
    static void Resume(void);
    static void UpdateAll(void);
    static void SetCallback(FieldCallback*);
    static void SetKeepTime(bool);
    static void Finalize(void);
    static FieldColor GetFaceLowerColor(void);
    static FieldColor GetFaceUpperColor(void);
    static void Tick(void);
    static void Draw(void);
    static void *GetCollision(void) __attribute__((noinline, used));
    static HeightMap *GetHeightMap(void) __attribute__((noinline, used));
    static void *GetObjectList(void) __attribute__((noinline, used));
    static void *EntryData(const char *);
    static void *GetGeometry(void);
    static bool IsLoaded(const char *);
    static FieldObject *FindObject(const char *);
};

extern FieldWorldImpl* g_FieldWorld;

#endif
