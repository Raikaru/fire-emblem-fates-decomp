#include "FieldObject.h"

MapRange FieldObject::GetRange() const {
    MapRange range;
    if (bounds.min.x <= bounds.max.x && bounds.min.y <= bounds.max.y && bounds.min.z <= bounds.max.z) range.Reset(bounds);
    return range;
}
