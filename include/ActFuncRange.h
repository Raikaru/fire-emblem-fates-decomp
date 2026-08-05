#ifndef FATES_ACT_FUNC_RANGE_H
#define FATES_ACT_FUNC_RANGE_H

struct ActFuncRange {
    unsigned char pad[4];
    float limit;
    unsigned char enabled;
};

int ActFuncRange_IsOverRange(const struct ActFuncRange *self, float value);

#endif
