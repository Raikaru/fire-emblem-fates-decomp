#ifndef FATES_BASIC_MENU_POSITION_H
#define FATES_BASIC_MENU_POSITION_H

struct BasicMenu;

struct BasicMenuPosition {
    int x;
    int y;
    int w;
    int h;

    BasicMenuPosition(void);
    void Set(const BasicMenu *);
    void Reset(void);
};

#endif
