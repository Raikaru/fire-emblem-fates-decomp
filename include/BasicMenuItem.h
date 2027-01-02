#ifndef FATES_BASICMENUITEM_H
#define FATES_BASICMENUITEM_H

struct BasicMenuItem {
    virtual ~BasicMenuItem(void);

    unsigned char unknown04[12];
    int x; // +0x10
    int screenY; // +0x14
    int localX, y; // +0x18, +0x1C
    int w, h;
    unsigned char unknown28[12];
    unsigned int flags; // +0x34

    void Tick(void);
    void OnSelect(void) __attribute__((noinline));
    const char *GetHelp(void);
    const char *GetName(void);
    int CustomCall(void);
    int BuildBlankH(void);
    int BuildAttribute(void);
    int ACall(void);
    int BCall(void);
    int LCall(void);
    int RCall(void);
    int XCall(void);
    int YCall(void);
    int BuildH(void);
    int KeyCall(void);
    int StartCall(void);
    int BuildW(void) __attribute__((noinline));
};

#endif
