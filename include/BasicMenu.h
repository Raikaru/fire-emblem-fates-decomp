#ifndef FATES_BASIC_MENU_H
#define FATES_BASIC_MENU_H

struct BasicMenu {
    unsigned char pad[0x44];
    int customCall;

    int CustomCall(void);
    int ACall(void);
    int BCall(void);
    int LCall(void);
    int RCall(void);
    int XCall(void);
    int YCall(void);
    int KeyCall(void);
    int StartCall(void);
    void AfterBuild(void);
    void BeforeTick(void);
    void Tick(void);
    void Activate(void);
    int Customized(void);
    int IsSystemCall(void);
    int BuildScrollBarW(void);
    int BuildScrollBarMarginW(void);
    int BuildFont(void);
};

#endif
