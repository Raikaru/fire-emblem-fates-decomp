#include "IndividualMenus.h"

typedef void* (*VFn)(void*);

struct EntrustValueResult {
    char pad[0x134];
    unsigned char value;
};

int IndividualEntrustMenuItem::GetValue(void) {
    VFn* vtbl = *(VFn**)this;
    EntrustValueResult* r = (EntrustValueResult*)vtbl[27](this);
    return r->value;
}
