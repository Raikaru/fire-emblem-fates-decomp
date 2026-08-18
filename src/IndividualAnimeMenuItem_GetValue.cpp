#include "IndividualMenus.h"

typedef void* (*VFn)(void*);

struct MenuValueResult {
    char pad[8];
    unsigned int value;
};

int IndividualAnimeMenuItem::GetValue(void) {
    VFn* vtbl = *(VFn**)this;
    MenuValueResult* r = (MenuValueResult*)vtbl[27](this);
    if (r->value & 0x80000000) {
        return 1;
    }
    return 0;
}
