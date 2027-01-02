#pragma Otime
#include "MapRange.h"
void MapRange::Reset(const MapRange &value) {
    xMin = value.xMin;
    yMin = value.yMin;
    xMax = value.xMax;
    yMax = value.yMax;
}
