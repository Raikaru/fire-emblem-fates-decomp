#ifndef FATES_RELIANCERECALLMENUITEM_H
#define FATES_RELIANCERECALLMENUITEM_H

struct RelianceRecallMenuItem {
    unsigned char pad00[0xC];
    void *menu;  // 0x0C
    unsigned char pad10[0x34];
    const char *name;  // 0x44

    int ACall(void);
    int BuildW(void);
    int SubOffset(void);
    const char **GetName(void);
    void *GetMenu(void) __attribute__((noinline, used));
};

#endif
