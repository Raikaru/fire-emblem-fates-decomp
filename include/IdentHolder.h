#ifndef FATES_IDENT_HOLDER_H
#define FATES_IDENT_HOLDER_H

#include "PackageFile.h"

struct IdentHolder {
    unsigned char padding[4];
    IdentHash* hash;
    bool IsExist(const char*) const __attribute__((noinline,used));
};

#endif
