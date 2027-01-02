#ifndef FATES_ITEMKIND_H
#define FATES_ITEMKIND_H

struct ItemKindData;

struct ItemKind {
    enum Type {
        Type0 = 0, Type1 = 1, Type2 = 2, Type3 = 3,
        Type4 = 4, Type5 = 5, Type6 = 6, Type7 = 7
    };

    static void Finalize(void) __attribute__((noinline, used));
    static ItemKindData *Get(int) __attribute__((noinline, used));
    static void Initialize(const void *) __attribute__((noinline, used));
};

#endif
