#include "Unit.h"

int Unit::ItemAdd(const unit::Item *item) {
    int index = 0;
    if (items[0].id != 0) {
        if (!items[1].id) index = 1;
        else if (!items[2].id) index = 2;
        else if (!items[3].id) index = 3;
        else if (!items[4].id) index = 4;
        else return -1;
    }
    items[index] = *item;
    return index;
}
