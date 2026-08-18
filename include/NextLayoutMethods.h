#ifndef FATES_NEXT_LAYOUT_METHODS_H
#define FATES_NEXT_LAYOUT_METHODS_H

#include "VectorHandle.h"

namespace link {
namespace castle {
struct DataStoreRateParam {
    unsigned char padding[0x100];
    unsigned int value100;
    unsigned char value104;
    DataStoreRateParam(void) __attribute__((noinline,used));
};

struct DataStorePostResult {
    unsigned long long value0;
    unsigned char value8;
    DataStorePostResult(void) __attribute__((noinline,used));
};
}
}

namespace castle {
struct CastleWorld {
    unsigned char padding[0x400];
    struct Inner {
        unsigned char padding[5];
        signed char value405;
        unsigned char padding2[2];
        unsigned int value408;
        unsigned int value40c;
    } inner;
    signed char GetBreakDownPos(int *out0, int *out1) __attribute__((noinline,used));
};
}

struct ICamera {
    unsigned char padding[0x4c];
    float rotX;   // +0x4c
    float rotY;   // +0x50
    float rotZ;   // +0x54
    float values[4];  // +0x58
    nn::math::VEC3 GetRotateDeg(void) const __attribute__((noinline,used));
    void SetRotateDeg(const nn::math::VEC3& src) __attribute__((noinline,used));
    void SetFrustum(float a, float b, float c, float d) __attribute__((noinline,used));
};

namespace GameFont {
struct ScrollText {
    unsigned char padding[0x400];
    struct Inner {
        unsigned char padding[0x24];
        int values[4];
    } inner;
    void SetScissor(int a, int b, int c, int d) __attribute__((noinline,used));
};
}

#endif
