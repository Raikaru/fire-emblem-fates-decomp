#ifndef FATES_EFFECTOBJECT_H
#define FATES_EFFECTOBJECT_H

struct EffectObject {
    int IsDelay(void) const;
    int GetAlign(void) const;
    const void *GetAllocator(void) const __attribute__((noinline, used));
};

#endif
