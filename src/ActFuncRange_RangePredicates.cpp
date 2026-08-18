#include "ActFuncRange.h"

#pragma Otime
int ActFuncRange::IsUnderRange(float value) const {
    return this->enabled && this->lowerLimit > value;
}

int ActFuncRange::IsInsideRange(float value) const {
    if (!this->enabled) {
        return 1;
    }
    if (value >= this->lowerLimit && value <= this->limit) {
        return 1;
    }
    return 0;
}
