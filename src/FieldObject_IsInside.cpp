#include "FieldObject.h"

bool FieldObject::IsInside(int x, int y) const {
    if (bounds.min.x <= bounds.max.x && bounds.min.y <= bounds.max.y && bounds.min.z <= bounds.max.z) {
        MapRange range(bounds);
        return range.xMin <= x && range.yMin <= y && x <= range.xMax && y <= range.yMax;
    }
    return false;
}
