#ifndef FATES_DEBUG_MENU_ITEM_H
#define FATES_DEBUG_MENU_ITEM_H

namespace debug {
struct MenuItem {
    int ACall(void);
    int BCall(void);
    int LCall(void);
    int RCall(void);
    int XCall(void);
    int YCall(void);
    int IsSelectable(void) const;
    int GetNextOffsetX(void) const;
    int GetHelp(void) const;
    int IsEnable(void) const;
    int GetHeight(void) const;
    int IsVisible(void) const;
    void DrawWindow(int x, int y) const;
};
}

#endif
