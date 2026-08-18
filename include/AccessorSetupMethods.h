#ifndef FATES_ACCESSOR_SETUP_METHODS_H
#define FATES_ACCESSOR_SETUP_METHODS_H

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

namespace nn {
namespace math {
struct VEC2 {
    float x;
    float y;
};
}
}

namespace castle {
typedef nn::math::VEC2 VEC2;
struct CastleState {
    unsigned char padding[0xc];
    VEC2 positions[4];
    enum LocationType { Location0 };
    const VEC2 *GetPlayerPosition(LocationType location) const __attribute__((noinline,used));
    void SetPlayerPosition(LocationType location, nn::math::VEC2 value) __attribute__((noinline,used));
};
}

struct AIOrder {
    unsigned char padding[0x140];
    unsigned int value140;
    unsigned int value144;
    unsigned int value148;
    unsigned int value14c;
    unsigned char value150;
    void AllowIdle(void) __attribute__((noinline,used));
    AIOrder(void) __attribute__((noinline,used));
};

struct GameSkip {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    unsigned char padding2[8];
    unsigned int value10;
    unsigned char padding3[4];
    unsigned int value18;
    int IsBlackOut(void) __attribute__((noinline,used));
    int IsSkip(void) __attribute__((noinline,used));
    int IsDisable(void) __attribute__((noinline,used));
    GameSkip(void) __attribute__((noinline,used));
};

#endif
