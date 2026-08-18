#ifndef FATES_CANCEL_MENU_ITEM_H
#define FATES_CANCEL_MENU_ITEM_H

struct CancelMenuItem {
    ~CancelMenuItem(void);
    int BuildBlankH(void);
    int BuildH(void);
    int GetOnX(void);
    int GetOnY(void);
};

#endif
