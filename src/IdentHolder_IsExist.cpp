#include "IdentHolder.h"

#pragma Otime
bool IdentHolder::IsExist(const char* name) const {
    PackageInfo* info = this->hash->GetIdent(name);
    return info != 0 && info->dataOffset != 0;
}
