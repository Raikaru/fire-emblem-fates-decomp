#ifndef FATES_STRUCTLIST_H
#define FATES_STRUCTLIST_H

struct StructList {
    static void Free(StructList* list, int index);
    void Load(const char *, const char *, int, unsigned int);
    int GetIndex(const void *) const __attribute__((noinline));
    void Free(int) __attribute__((noinline));
};

#endif
