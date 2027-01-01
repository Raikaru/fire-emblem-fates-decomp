#pragma Otime
#include "menu_methods.h"

int LoveCheckItem::BuildAttribute(void) {
    unsigned char value = *reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned char *>(this) + 0x38);
    return value == 0 ? 2 : 1;
}
