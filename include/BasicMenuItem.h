#ifndef FATES_BASIC_MENU_ITEM_H
#define FATES_BASIC_MENU_ITEM_H

struct BasicMenuItem {
    virtual ~BasicMenuItem(void);

    void Tick(void);
    void OnSelect(void);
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
};

#endif
