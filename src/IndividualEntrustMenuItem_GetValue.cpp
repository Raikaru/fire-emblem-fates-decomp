#include "EntrustValueResult.h"
#include "IndividualMenus.h"

typedef void* (*VFn)(void*);

int IndividualEntrustMenuItem::GetValue(void) {
    VFn* vtbl = *(VFn**)this;
    EntrustValueResult* r = (EntrustValueResult*)vtbl[27](this);
    return r->value;
}
