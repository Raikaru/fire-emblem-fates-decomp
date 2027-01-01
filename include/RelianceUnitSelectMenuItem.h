#ifndef FATES_RELIANCE_UNIT_SELECT_MENU_ITEM_H
#define FATES_RELIANCE_UNIT_SELECT_MENU_ITEM_H

struct RelianceUnitSelectMenuItem {
    unsigned char pad[0x44];
    const char *name;

    const char **GetName(void);
};

#endif
