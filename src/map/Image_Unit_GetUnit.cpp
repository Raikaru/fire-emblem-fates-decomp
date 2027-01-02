#pragma Otime
// map::Image::Unit::GetUnit(int,int) const
#include "map_Image.h"
#include "UnitPool.h"

namespace map {
::Unit *Image::Unit::GetUnit(int x, int y) const {
    // Index first, then the array: retail adds them in this order.
    unsigned int index = x | (y << 5);
    return UnitPool::Get(*reinterpret_cast<const unsigned char *>(index + reinterpret_cast<unsigned int>(values.values)));
}
}
