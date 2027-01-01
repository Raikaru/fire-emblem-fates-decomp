#pragma Otime
#include "IdentHash.h"
#include "UniqueArchiveObject.h"

extern "C" void *_ZN9IdentHash9GetSurelyEPKc(const char *name) __attribute__((noinline));

void *UniqueArchiveObject::GetSurely(const char *name) const {
    return _ZN9IdentHash9GetSurelyEPKc(name);
}
