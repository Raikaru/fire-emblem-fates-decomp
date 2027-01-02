#include "Unit.h"

void Unit::ItemMove(int from, int to) {
    unit::Item saved = items[from];
    int index = from;
    if (from < to) goto forward;
    if (from > to) {
        do {
            items[index] = items[index-1];
            --index;
        } while (index > to);
    }
    goto finish;

forward:
    do {
        items[index] = items[index+1];
        ++index;
    } while (index < to);
finish:
    items[to] = saved;
}
