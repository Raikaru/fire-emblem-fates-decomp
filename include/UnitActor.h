#ifndef FATES_UNIT_ACTOR_H
#define FATES_UNIT_ACTOR_H

#include "UnitAnim_Type.h"
#include "VectorHandle.h"

struct UnitIcon;

struct UnitActor {
    unsigned char pad00[8];       // 0x00
    UnitIcon *icon;               // 0x08
    nn::math::VEC3 objectPos;     // 0x0c - 0x18
    unsigned char pad18[0x0c];    // 0x18
    float objectScale;            // 0x24
    unsigned char objectColorAlpha; // 0x28
    unsigned char pad29;          // 0x29
    unsigned char anime;         // 0x2a: value passed to UnitIcon::SetAnime
    unsigned char pad2B;          // 0x2b
    UnitAnim::Type mMotionType;   // 0x2c
    unsigned char pad2D;          // 0x2d
    unsigned short unk2E;         // 0x2e
    unsigned short mMotionParam;  // 0x30
    unsigned short mBindCount;    // 0x32

    struct Color8 {
        unsigned char value[4];

        Color8(unsigned char r, unsigned char g,
               unsigned char b, unsigned char a) {
            value[0] = r;
            value[1] = g;
            value[2] = b;
            value[3] = a;
        }
        Color8(const Color8&);
    };

    bool IsMotionFinished(void) const;
    void ActionBind(void);
    void ActionUnbind(void);
    void SetMotion(UnitAnim::Type);
    void RotateMotion(UnitAnim::Type);
    void TransMotion(UnitAnim::Type, int);
    nn::math::VEC3 GetObjectPos(void) const __attribute__((noinline,used));
    Color8 GetObjectColor(void) const __attribute__((noinline,used));
};

#endif
