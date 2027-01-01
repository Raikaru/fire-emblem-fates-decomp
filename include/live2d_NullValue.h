#ifndef FATES_LIVE2D_NULLVALUE_H
#define FATES_LIVE2D_NULLVALUE_H

#include "live2d_LDString.h"
#include "live2d_Value.h"

namespace live2d { struct LDString; }

namespace live2d {

struct NullValue : Value {
    int isNull(void);
    int isStatic(void);
    LDString toString(const LDString&, const LDString&) const;
};

}  // namespace live2d

#endif
