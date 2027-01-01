#include "Unit.h"

void Unit::ItemPutOffAll(void) {
    for (int i = 0; i < ITEM_MAX; ++i) {
        items[i].Clear();
    }
}
