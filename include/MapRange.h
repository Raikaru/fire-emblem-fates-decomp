#ifndef FATES_MAP_RANGE_H
#define FATES_MAP_RANGE_H
#include "AABB.h"
struct MapRange {
    int xMin, yMin, xMax, yMax;
    void Reset(void);
    void Reset(int,int);
    void Reset(const MapRange &);
};
#endif
