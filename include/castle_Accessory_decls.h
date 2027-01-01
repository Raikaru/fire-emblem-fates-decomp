#ifndef FATES_CASTLE_ACCESSORY_DECLS_H
#define FATES_CASTLE_ACCESSORY_DECLS_H

struct StructList {
    int GetIndex(const void *) const __attribute__((noinline));
};

extern StructList g_AccessoryStructList;

struct AccessoryData {};

namespace castle {

struct Accessory {
    unsigned char values[0x101];
    void AddAccessory(const AccessoryData *) __attribute__((noinline, used));
    void SubAccessory(const AccessoryData *) __attribute__((noinline, used));
    void AddAccessoryByIndex(int) __attribute__((noinline, used));
};

}

#endif
