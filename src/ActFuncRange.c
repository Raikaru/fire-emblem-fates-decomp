#include "ActFuncRange.h"

int fn_005090E4(const struct ActFuncRange *self, float value) {
    return self->enabled && value > self->limit;
}
