#ifndef FATES_BASICMENUITEM_H
#define FATES_BASICMENUITEM_H

#include "Color8.h"

struct BasicMenu;

// Base of every menu item. The order of the virtual functions comes from the retail
// vtables. Entry 0x0C is zero in all of them: nothing calls it, so the linker removed it.
struct BasicMenuItem {
    virtual ~BasicMenuItem(void) {}

    virtual int BuildAttribute(void);
    virtual void Slot0C(void);
    virtual int BuildW(void) __attribute__((noinline));
    virtual int BuildH(void);
    virtual int BuildBlankH(void);
    virtual const wchar_t *GetName(void);
    virtual const wchar_t *GetHelp(void);
    virtual Color8 GetColor(void);
    virtual void Tick(void);
    virtual void Draw(void);
    virtual void DrawDirect(int x, int y, const wchar_t *text);
    virtual void OnSelect(void) __attribute__((noinline));
    virtual int KeyCall(void);
    virtual int ACall(void);
    virtual int BCall(void);
    virtual int XCall(void);
    virtual int YCall(void);
    virtual int LCall(void);
    virtual int RCall(void);
    virtual int StartCall(void);
    virtual int CustomCall(void);

    int unk04;             // 0x04
    int unk08;             // 0x08
    BasicMenu *menu;       // 0x0C
    int x;                 // 0x10: on the screen
    int y;                 // 0x14
    int localX;            // 0x18: within the menu
    int localY;            // 0x1C
    int width;             // 0x20
    int height;            // 0x24
    int font;              // 0x28
    int index;             // 0x2C
    int unk30;             // 0x30
    unsigned int flags;    // 0x34

    BasicMenuItem(void) : unk04(0), unk08(0), flags(0) {}
};

#endif
