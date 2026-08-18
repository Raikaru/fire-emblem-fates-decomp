#include "NextLayoutMethods.h"

signed char castle::CastleWorld::GetBreakDownPos(int *out0, int *out1) {
    const Inner *inner = &this->inner;
    *out0 = this->inner.value408;
    *out1 = this->inner.value40c;
    return inner->value405;
}
