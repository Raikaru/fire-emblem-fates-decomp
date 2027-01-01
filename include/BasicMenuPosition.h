#ifndef FATES_BASICMENUPOSITION_H
#define FATES_BASICMENUPOSITION_H

struct BasicMenu;

struct BasicMenuPosition {
    int select;  // 0x00
    int scroll;  // 0x04
    int column;  // 0x08
    int row;  // 0x0C

    BasicMenuPosition(void);
    void Set(const BasicMenu *menu);
    void Reset(void);
};

#endif
