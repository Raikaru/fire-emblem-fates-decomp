#ifndef FATES_MI_DINING_COOKING_NO_H
#define FATES_MI_DINING_COOKING_NO_H

struct MI_DiningCookingNo {
    int ACall(void);
    int BCall(void);
    const char *GetName(void) __attribute__((noinline));
};

#endif
