#ifndef FATES_RAWFILEOBJECT_H
#define FATES_RAWFILEOBJECT_H

struct RawFileObject {
    void Setup(void);
    void Cleanup(void);
    int IsDelay(void) const;
    int GetAlign(void) const;
    const void *GetAllocator(void) const __attribute__((noinline, used));
};

#endif
