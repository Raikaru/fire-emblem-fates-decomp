#ifndef FATES_SUPPORT_NODE_H
#define FATES_SUPPORT_NODE_H

struct SupportNode {
    unsigned char padding[0x10];
    unsigned short unitId;
    unsigned short padding14[1];
    wchar_t name[1];
    const wchar_t* GetName(void) const __attribute__((noinline,used));
};

#endif
