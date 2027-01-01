#include "Unit.h"

void Unit::ItemTakeOff(int index) {
    unit::Item *item = &items[index];
    item->flags &= ~unit::Item::FLAG_EQUIPPED;
}
