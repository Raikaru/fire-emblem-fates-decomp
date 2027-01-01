#pragma Otime
// Item::IsWeapon(void) const
#include "ItemSubKind.h"
#include "Item.h"

bool Item::IsWeapon(void) const {
    signed char type = ItemSubKind::Get(kind)->type;
    return type != 6 && type != 8;
}
