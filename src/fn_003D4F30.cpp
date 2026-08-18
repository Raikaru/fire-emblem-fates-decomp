#include "fn_003D4F30.h"

__attribute__((used))
void Unit::ItemTakeOff(int index) {
    unsigned short* item = (unsigned short*)((char*)this + 0x108 + index * 4);
    item[1] = (unsigned short)(item[1] & ~0x4000);
}
