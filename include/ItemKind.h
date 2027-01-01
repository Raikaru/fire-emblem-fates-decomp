#ifndef FATES_ITEMKIND_H
#define FATES_ITEMKIND_H

struct ItemKindData;

struct ItemKind {
    static void Finalize(void) __attribute__((noinline, used));
    static ItemKindData *Get(int) __attribute__((noinline, used));
    static void Initialize(const void *) __attribute__((noinline, used));
};

#endif
