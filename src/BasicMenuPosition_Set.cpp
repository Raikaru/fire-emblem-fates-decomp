#pragma Otime
#include "BasicMenuPosition.h"
#include "BasicMenu.h"

// BasicMenuPosition::Set(const BasicMenu*)
void BasicMenuPosition::Set(const BasicMenu *menu) {
    const char *value = reinterpret_cast<const char *>(menu);
    x = *reinterpret_cast<const int *>(value + 0x9C);
    y = *reinterpret_cast<const int *>(value + 0xA0);
    w = *reinterpret_cast<const int *>(value + 0xA4);
    h = *reinterpret_cast<const int *>(value + 0xA8);
}
