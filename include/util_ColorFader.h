#ifndef FATES_UTIL_COLORFADER_H
#define FATES_UTIL_COLORFADER_H

#include "util_Curve_Type.h"

namespace util {

struct ColorFader {
    void SetA(unsigned char, int, Curve::Type) __attribute__((noinline));
};

}  // namespace util

#endif
