#ifndef FATES_VPS_WAVE36_UNIT_MENU_ITEM_H
#define FATES_VPS_WAVE36_UNIT_MENU_ITEM_H

extern float g_UnitMenuItemNameOffset;

struct UnitMenuItem {
    unsigned char pad[0x34];
    unsigned int flags;

    int GetNameOffset(void) __attribute__((noinline,used));
    int IsDisableColor(void) __attribute__((noinline,used));
};

#endif
