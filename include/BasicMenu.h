#ifndef FATES_BASIC_MENU_H
#define FATES_BASIC_MENU_H

struct BasicMenu {
    void AfterBuild(void);
    void BeforeTick(void);
    void Tick(void);
    void Activate(void);
};

#endif
