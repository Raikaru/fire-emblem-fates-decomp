#include "fn_003D551C.h"

__attribute__((used))
void Unit::ItemPutOffAll(void) {
    for (int i = 0; i < 5; ++i) {
        ((unit::Item*)((char*)this + 0x108 + i * 4))->Clear();
    }
}
