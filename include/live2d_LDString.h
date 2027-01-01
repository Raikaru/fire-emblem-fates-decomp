#ifndef FATES_LIVE2D_LDSTRING_H
#define FATES_LIVE2D_LDSTRING_H

#include "live2d_NullValue.h"

namespace live2d {
struct LDString {
    unsigned char d[16];
};

LDString Helper(const char*, int);
}

#endif
