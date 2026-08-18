#include "fn_0050937C.h"

// Retail symbol: CHeadTracker::GetHeadPos(void) const

__attribute__((used))
VEC3 CHeadTracker::GetHeadPos(void) const {
    VEC3 result = { this->headX, this->headY, this->headZ };
    return result;
}
