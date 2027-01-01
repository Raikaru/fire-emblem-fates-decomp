#ifndef FATES_GAME_FILE_MENU_ITEM_H
#define FATES_GAME_FILE_MENU_ITEM_H

struct GameFileMenuItem {
    unsigned char pad[0x158];
    char name[1];

    char* GetName(void);
};

#endif
