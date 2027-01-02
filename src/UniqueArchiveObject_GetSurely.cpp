#pragma Otime
#include "IdentHash.h"
#include "UniqueArchiveObject.h"

void *UniqueArchiveObject::GetSurely(const char *name) const {
    return this->hash->GetSurely(name);
}
