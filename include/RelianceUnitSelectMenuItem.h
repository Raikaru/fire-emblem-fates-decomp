#ifndef FATES_RELIANCEUNITSELECTMENUITEM_H
#define FATES_RELIANCEUNITSELECTMENUITEM_H

struct RelianceUnitSelectMenuItem {
    unsigned char pad00[0xC];
    void *menu;  // 0x0C
    unsigned char pad10[0x34];
    const char *name;  // 0x44

    const char **GetName(void);
    void *GetMenu(void) __attribute__((noinline, used));
};

#endif
