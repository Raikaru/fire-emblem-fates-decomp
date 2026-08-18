#include "IndividualMenus.h"

typedef void* (*VFn)(void*);

struct EntrustValueResult {
    char pad[0x134];
    unsigned char value;
};

void IndividualEntrustMenuItem::SetValue(int v) {
    VFn* vtbl = *(VFn**)this;
    EntrustValueResult* r = (EntrustValueResult*)vtbl[27](this);
    r->value = (unsigned char)v;
}
