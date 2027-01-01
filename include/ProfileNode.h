#ifndef FATES_PROFILENODE_H
#define FATES_PROFILENODE_H

struct ProfileNode {
    unsigned char pad00[0xC];
    unsigned char valuec;  // 0x0C
    unsigned char pad0D[0x13];
    wchar_t name[1];  // 0x20

    const wchar_t* GetName(void) const __attribute__((noinline, used));
};

#endif
