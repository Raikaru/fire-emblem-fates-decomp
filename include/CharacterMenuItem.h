#ifndef FATES_CHARACTERMENUITEM_H
#define FATES_CHARACTERMENUITEM_H

struct CharacterMenuItem {
    unsigned char pad[0xc];
    void *menu;

    void *GetMenu(void) __attribute__((noinline, used));
    ~CharacterMenuItem(void);
    int BuildW(void);
};

#endif
