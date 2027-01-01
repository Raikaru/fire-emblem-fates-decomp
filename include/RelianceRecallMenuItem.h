#ifndef FATES_RELIANCE_RECALL_MENU_ITEM_H
#define FATES_RELIANCE_RECALL_MENU_ITEM_H

struct RelianceRecallMenuItem {
    unsigned char pad[0x44];
    const char *name;

    int ACall(void);
    int BuildW(void);
    int SubOffset(void);
    const char **GetName(void);
};

#endif
