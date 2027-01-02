#pragma Otime
#include "FieldArea.h"
#include "FieldWorld.h"
#include "HeightMap.h"
#include "MapRange.h"

bool FieldArea::CanExpand(const MapRange &range, FieldConst::Direction direction) const {
    if ((1 << direction) & 0xA) {
        int x = direction == FieldConst::Direction1 ? range.xMin : range.xMax;
        int y = range.yMin;
        int end = range.yMax;
        for (; y <= end; ++y) {
            if (!FieldWorld::GetHeightMap()->IsExpand(x, y, direction, HeightConst::Layer1)) return false;
        }
    } else {
        int y = direction == FieldConst::Direction0 ? range.yMin : range.yMax;
        int x = range.xMin;
        int end = range.xMax;
        for (; x <= end; ++x) {
            if (!FieldWorld::GetHeightMap()->IsExpand(x, y, direction, HeightConst::Layer1)) return false;
        }
    }
    return true;
}
