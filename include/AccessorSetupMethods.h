#ifndef FATES_ACCESSOR_SETUP_METHODS_H
#define FATES_ACCESSOR_SETUP_METHODS_H

#include "castle_CastleState.h"
#include "AIOrder.h"
#include "GameSkip.h"
#include "nn_math_VEC2.h"

namespace link {
namespace castle {
struct CastleDataHolder {
    unsigned char padding[4];
    struct Inner {
        unsigned char padding[8];
        unsigned int value8;
    };
    Inner *value4;
    unsigned int GetSize(void) const __attribute__((noinline,used));
};
}
}

struct ISFont {
    unsigned char padding[4];
    struct Sheet {
        unsigned short padding[4];
        unsigned short glyphHeight;
        unsigned short glyphBaseHeight;
        unsigned short glyphMaxWidth;
        unsigned short padding2[3];
        unsigned int imageStride;
        unsigned short padding3;
        unsigned short value1a;
        unsigned char padding4[8];
        unsigned int imageBase;
    };
    Sheet *value4;
    unsigned int GetSheetCount(void) const __attribute__((noinline,used));
    int GetGlyphHeight(void) const __attribute__((noinline,used));
    unsigned short GetGlyphMaxWidth(void) const __attribute__((noinline,used));
    void *GetSheetImage(int index) const __attribute__((noinline,used));
};

#endif
