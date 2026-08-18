#include "live2d_LDString.h"

namespace live2d {

LDString NullValue::toString(const LDString&, const LDString&) const {
    static const char kNull[] = "NullValue";
    return Helper(kNull, 0);
}

}
