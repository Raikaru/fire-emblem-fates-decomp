#ifndef FATES_CASTLE_ACCESSORY_DECLS_H
#define FATES_CASTLE_ACCESSORY_DECLS_H

#include "StructList.h"
#include "AccessoryData.h"

extern StructList g_AccessoryStructList;

namespace castle {

struct Accessory {
    unsigned char values[0x101];
    void AddAccessory(const AccessoryData *) __attribute__((noinline, used));
    void SubAccessory(const AccessoryData *) __attribute__((noinline, used));
    void AddAccessoryByIndex(int) __attribute__((noinline, used));
};

}

#endif
