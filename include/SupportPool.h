#ifndef FATES_SUPPORT_POOL_H
#define FATES_SUPPORT_POOL_H

struct SupportPoolNode {
    unsigned char padding[4];
    SupportPoolNode* next;
};

struct SupportPool {
    unsigned char padding[8];
    SupportPoolNode* nodes;
    int GetLockUnitNum(void) const;
    void Dump(void) const __attribute__((noinline,used));
};

#endif
