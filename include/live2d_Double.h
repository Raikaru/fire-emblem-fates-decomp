#ifndef FATES_LIVE2D_DOUBLE_H
#define FATES_LIVE2D_DOUBLE_H

#include "live2d_Value.h"

namespace live2d {
struct Double : Value {
    unsigned char pad[8];
    double value;
    double toDouble(double);
    int toInt(int) __attribute__((noinline,used));
};
}

#endif
