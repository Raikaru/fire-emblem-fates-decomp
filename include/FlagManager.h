#ifndef FATES_FLAG_MANAGER_H
#define FATES_FLAG_MANAGER_H

struct FlagManager {
    unsigned char padding[0x0C];
    unsigned char* flags;
    bool Get(int index) const __attribute__((noinline,used));
};

#endif
