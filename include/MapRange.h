#ifndef FATES_MAP_RANGE_H
#define FATES_MAP_RANGE_H
#include "AABB.h"
struct MapRange {
    int xMin, yMin, xMax, yMax;
    MapRange() { Reset(); }
    explicit MapRange(const AABB &box) { Reset(box); }
    MapRange(const MapRange &range) { Reset(range); }
    void Reset(void);
    void Reset(int,int);
    void Reset(const AABB&);
    void Reset(const MapRange &);
};
#endif
