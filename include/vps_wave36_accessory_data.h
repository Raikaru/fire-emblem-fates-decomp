#ifndef FATES_VPS_WAVE36_ACCESSORY_DATA_H
#define FATES_VPS_WAVE36_ACCESSORY_DATA_H

struct StructList {
    void Free(int) __attribute__((noinline));
};

extern StructList g_AccessoryStructList;

struct AccessoryData {
    static void Finalize(void) __attribute__((noinline,used));
};

#endif
