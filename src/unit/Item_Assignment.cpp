#include "unit_Item.h"

unit::Item &unit::Item::operator=(const Item &other) {
    id = other.id;
    flags = other.flags;
    return *this;
}
