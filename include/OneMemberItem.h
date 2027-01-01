#ifndef FATES_ONE_MEMBER_ITEM_H
#define FATES_ONE_MEMBER_ITEM_H

struct Menu;

struct OneMemberItem {
    unsigned char pad[0xc];
    Menu* menu;

    Menu* GetMenu(void);
};

#endif
