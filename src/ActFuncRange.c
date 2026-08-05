#include "ActFuncRange.h"

int ActFuncRange_IsOverRange(const struct ActFuncRange *self, float value) {
    return self->enabled && value > self->limit;
}
