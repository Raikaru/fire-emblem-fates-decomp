#ifndef FATES_DEBUG_MENUITEM_H
#define FATES_DEBUG_MENUITEM_H

namespace debug {

struct MenuItem {
    struct Data {
        unsigned char padding[0x34];
        signed short width;
    };

    unsigned char padding[0x10];
    Data *data;

    int ACall(void);
    int BCall(void);
    void DrawWindow(int x, int y) const;
    int GetHelp(void) const;
    int GetHeight(void) const;
    const char *GetName(void) const __attribute__((noinline, used));
    int GetWidth(void) const __attribute__((noinline, used));
    int GetNextOffsetX(void) const;
    int GetNextOffsetY(void) const;
    int IsEnable(void) const;
    int IsSelectable(void) const;
    int IsVisible(void) const;
    int LCall(void);
    int RCall(void);
    int XCall(void);
    int YCall(void);
    void OnDraw(void);
    void OnRelease(void);
    void OnSelect(void);
};

}  // namespace debug

#endif
