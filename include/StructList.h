#ifndef FATES_STRUCTLIST_H
#define FATES_STRUCTLIST_H

// 0x18 bytes, from the constructor at 0x0018E2A8; vtable at 0x0068C218.
struct StructList {
    // 0x00: vtable
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;

    StructList(void);
    virtual ~StructList(void);
    static void Free(StructList* list, int index);
    void Load(const char *, const char *, int, unsigned int);
    void *TryGet(int index) const;
    void *TryGet(const char *) const;
    int GetIndex(const void *) const __attribute__((noinline));
    void Free(int) __attribute__((noinline));
};

#endif
