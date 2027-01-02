#ifndef FATES_ITEM_H
#define FATES_ITEM_H

struct Item {
    unsigned long long skills;  // 0x00: one bit per ItemSkill
    unsigned char pad08[0xC];
    unsigned short id;  // 0x14
    unsigned char pad16[0x4];
    signed char kind;  // 0x1A
    unsigned char pad1B[0x19];
    unsigned short effective;  // 0x34: one bit per JobCategory it is strong against

    bool IsDownload(void) const __attribute__((noinline, used));
    bool IsWeapon(void) const __attribute__((noinline, used));
};

#endif
