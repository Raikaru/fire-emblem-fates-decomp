#include "ResAccessories.h"

namespace sut { int strcmp(const char *, const char *); }

int ResAccessories::FindShopAcc(const char *name, const char *variant) const {
    for (int i = 5; i <= 7; ++i) {
        if (accessories[i].name[0] && !sut::strcmp(name, accessories[i].name) &&
            !sut::strcmp(variant, accessories[i].variant)) return i;
    }
    return -1;
}
