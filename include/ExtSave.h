#ifndef FATES_EXTSAVE_H
#define FATES_EXTSAVE_H

struct ExtSave {
    static void *GetRoot(void) __attribute__((noinline, used));
    static int IsMount(void) __attribute__((noinline, used));
};

#endif
