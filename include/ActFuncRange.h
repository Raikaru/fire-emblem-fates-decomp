#ifndef FATES_ACT_FUNC_RANGE_H
#define FATES_ACT_FUNC_RANGE_H

struct ActFuncRange {
    float lowerLimit;
    float limit;
    unsigned char enabled;

    int IsOverRange(float value) const;
    int IsUnderRange(float value) const;
    int IsInsideRange(float value) const;
};

#endif
