#ifndef FATES_BASIC_MENU_POSITION_H
#define FATES_BASIC_MENU_POSITION_H

struct BasicMenu;

// Saved selection of a BasicMenu.
struct BasicMenuPosition {
    int select;                  // 0x00
    int scroll;                  // 0x04
    int column;                  // 0x08
    int row;                     // 0x0C

    BasicMenuPosition(void);
    void Set(const BasicMenu *menu);
    void Reset(void);
};

#endif
