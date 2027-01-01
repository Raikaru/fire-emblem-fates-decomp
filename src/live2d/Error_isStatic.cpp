#include "live2d_Error.h"

__attribute__((used))
int live2d::Error::isStatic(void) {
    return this->staticFlag;
}
