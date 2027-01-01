#pragma Otime
extern unsigned char g_ItemEnumeratorVtable[];

struct ItemEnumerator {
    void *vtable;
    unsigned int field4;
    unsigned int field8;

    ItemEnumerator(void) __attribute__((noinline,used));
};

ItemEnumerator::ItemEnumerator(void) {
    field4 = 0;
    vtable = g_ItemEnumeratorVtable;
    field8 = 0;
}
