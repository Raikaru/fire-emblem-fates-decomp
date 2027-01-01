#include "fn_00396C70.h"

#pragma Otime

void AABB::Reset(void) {
    const float positive = 3.402823466e+38F;
    const float negative = -3.402823466e+38F;
    minX = positive;
    minY = positive;
    minZ = positive;
    maxX = negative;
    maxY = negative;
    maxZ = negative;
}
