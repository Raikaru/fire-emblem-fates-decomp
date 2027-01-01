#include "ActFuncRange.h"

int ActFuncRange::IsOverRange(float value) const {
    return enabled && value > limit;
}
