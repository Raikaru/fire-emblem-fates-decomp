#ifndef FATES_NW_UT_COLOR8_H
#define FATES_NW_UT_COLOR8_H

namespace nw {
namespace ut {
struct Color8 {
    union {
        unsigned int value;
        unsigned char elem[4];
    };

    Color8(void) __attribute__((noinline,used));
    Color8(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha) {
        elem[0] = red;
        elem[1] = green;
        elem[2] = blue;
        elem[3] = alpha;
    }
};
}
}

#endif
