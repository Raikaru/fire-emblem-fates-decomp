#ifndef FATES_RESOBJECT_H
#define FATES_RESOBJECT_H

struct ResObject {
    bool IsDelay(void) const;
    int GetAlign(void) const;
    void *GetAllocator(void) const __attribute__((noinline, used));
};

#endif
