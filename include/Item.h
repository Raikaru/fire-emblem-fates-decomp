#ifndef FATES_ITEM_H
#define FATES_ITEM_H

struct Item {
    unsigned char pad00[0x14];
    unsigned short id;  // 0x14
    unsigned char pad16[0x4];
    signed char kind;  // 0x1A

    bool IsDownload(void) const __attribute__((noinline, used));
    bool IsWeapon(void) const __attribute__((noinline, used));
};

#endif
