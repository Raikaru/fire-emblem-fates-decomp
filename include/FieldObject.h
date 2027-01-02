#ifndef FATES_FIELD_OBJECT_H
#define FATES_FIELD_OBJECT_H

#include "Color8.h"
#include "AABB.h"
#include "MapPose.h"
#include "SceneNode.h"
#include "MapRange.h"

struct PartsData;
struct FieldEffectList;

struct FieldObjectModelSlot {
    SceneNode node;
    unsigned char unknown38[0x178 - sizeof(SceneNode)];
};

struct FieldObject {
    unsigned char unknown00[0x14];
    PartsData *parts;
    unsigned char unknown18[0xC];
    FieldEffectList *effects;
    unsigned char unknown28[0x34 - 0x28];
    MapPose pose;
    unsigned char unknown58[4];
    AABB bounds;
    unsigned char unknown74[0x18];
    Color8 color;
    unsigned char pad2[0xa5 - 0x90];
    signed char playingAccess;              // offset 0xa5; -1 while idle
    unsigned char pad3[0xb8 - 0xa6];
    unsigned short flags;
    unsigned char unknownBA[0x114 - 0xba];
    FieldObjectModelSlot models[4];

    void SetVisible(bool);
    bool IsVisible(void) const;
    void FadeOut(void);
    int GetLocatorIndex(const char*) const;
    nn::math::VEC3 GetLocatorPos(int) const;
    MapRange GetRange(void) const;
    bool IsInside(int,int) const;

    void SetAlpha(unsigned char);
    void SetColor(const Color8&);
    int IsPlayingAccess(void) const;
};

#endif
