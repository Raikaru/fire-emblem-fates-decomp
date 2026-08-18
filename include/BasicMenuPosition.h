#ifndef FATES_BASIC_MENU_POSITION_H
#define FATES_BASIC_MENU_POSITION_H

struct BasicMenuPosition {
    int x;
    int y;
    int w;
    int h;

    BasicMenuPosition(void);
    void Reset(void);
};

#endif