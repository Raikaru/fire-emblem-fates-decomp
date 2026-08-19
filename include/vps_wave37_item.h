#ifndef FATES_VPS_WAVE37_ITEM_H
#define FATES_VPS_WAVE37_ITEM_H

extern unsigned char g_ItemEnumeratorVtable[];

struct ItemEnumerator {
    void *vtable;
    unsigned int field4;
    unsigned int field8;

    ItemEnumerator(void) __attribute__((noinline,used));
};

#endif
