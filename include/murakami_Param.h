#ifndef FATES_MURAKAMI_PARAM_H
#define FATES_MURAKAMI_PARAM_H

namespace murakami {

struct Param {
    unsigned char pad00[0x4];
    Param *value4;  // 0x04
    short x;  // 0x08
    short y;  // 0x0A
    unsigned char pad0C[0x4];
    short depth;  // 0x10
};

}  // namespace murakami

#endif
