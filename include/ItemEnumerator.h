#ifndef FATES_ITEMENUMERATOR_H
#define FATES_ITEMENUMERATOR_H

struct Item;

struct ItemEnumerator {
    void *vtable;
    unsigned int field4;
    unsigned int field8;

    ItemEnumerator(void) __attribute__((noinline, used));
    int IsExclusion(const Item*) const;
};

#endif
