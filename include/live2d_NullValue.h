#ifndef FATES_LIVE2D_NULL_VALUE_H
#define FATES_LIVE2D_NULL_VALUE_H

#include "live2d_Value.h"

namespace live2d {
struct NullValue : Value {
    int isNull(void);
    int isStatic(void);
};
}

#endif
