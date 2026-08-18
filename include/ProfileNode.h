#ifndef FATES_PROFILE_NODE_H
#define FATES_PROFILE_NODE_H

struct ProfileNode {
    unsigned char padding[0x20];
    wchar_t name[1];
    const wchar_t* GetName(void) const __attribute__((noinline,used));
};

#endif
