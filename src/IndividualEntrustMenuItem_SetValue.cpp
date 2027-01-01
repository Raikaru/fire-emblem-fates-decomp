#include "EntrustValueResult.h"
#include "IndividualMenus.h"

typedef void* (*VFn)(void*);

void IndividualEntrustMenuItem::SetValue(int v) {
    VFn* vtbl = *(VFn**)this;
    EntrustValueResult* r = (EntrustValueResult*)vtbl[27](this);
    r->value = (unsigned char)v;
}
