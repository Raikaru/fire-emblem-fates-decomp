#ifndef FATES_BASICMENUITEM_H
#define FATES_BASICMENUITEM_H

struct BasicMenuItem {
    virtual ~BasicMenuItem(void);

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
