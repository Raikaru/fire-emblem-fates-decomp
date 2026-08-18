#ifndef FATES_FIELD_WORLD_H
#define FATES_FIELD_WORLD_H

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
    unsigned char pad0[0x4c];
    FieldColor faceUpperColor;
    FieldColor faceLowerColor;
    FieldCallback* callback;
    unsigned char pad1[0x409c - 0x58];
    unsigned char keepTime;

    static void SetCallback(FieldCallback*);
    static void SetKeepTime(bool);
    static void Finalize(void);
    static FieldColor GetFaceLowerColor(void);
    static FieldColor GetFaceUpperColor(void);
    static void Tick(void);
    static void Draw(void);
};

extern FieldWorld* g_FieldWorld;

#endif
