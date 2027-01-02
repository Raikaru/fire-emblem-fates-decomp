#ifndef FATES_UNIT_ACTOR_H
#define FATES_UNIT_ACTOR_H

#include "UnitAnim_Type.h"
#include "VectorHandle.h"

struct UnitActor {
    char gap_00[0x0c];            // 0x00 - 0x0c
    nn::math::VEC3 objectPos;     // 0x0c - 0x18
    char gap_18[0x0c];             // 0x18 - 0x24
    float objectScale;             // 0x24
    unsigned char objectColorAlpha; // 0x28
    char gap_29[0x03];             // 0x29 - 0x2c
    UnitAnim::Type mMotionType;   // 0x2c
    char gap_2d[0x03];            // 0x2d - 0x2f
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
    void TransMotion(UnitAnim::Type, int);
    void ActionUnbind(void);
    nn::math::VEC3 GetObjectPos(void) const __attribute__((noinline,used));
    Color8 GetObjectColor(void) const __attribute__((noinline,used));
};

#endif
