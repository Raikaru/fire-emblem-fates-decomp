#ifndef FATES_INDIVIDUAL_MENUS_H
#define FATES_INDIVIDUAL_MENUS_H

#include "UnitMenu.h"
#include "UnitMenuItem.h"

struct IndividualAnimeMenu : UnitMenu {
    int GetSeparateWidth(void);
    ~IndividualAnimeMenu(void);
};

struct IndividualEntrustMenu : UnitMenu {
    int GetSeparateWidth(void);
    ~IndividualEntrustMenu(void);
};

struct IndividualSettingMenu {
    int GetSeparateWidth(void);
    void KeyLeft(bool);
    void KeyRight(bool);
};

struct IndividualAnimeMenuItem : UnitMenuItem {
    int GetNum(void);
    int GetValue(void);
    const wchar_t* GetSubName(int);
    int GetSubWidth(int);
    ~IndividualAnimeMenuItem(void);
};

struct IndividualEntrustMenuItem : UnitMenuItem {
    int GetNum(void);
    int GetValue(void);
    int GetSubWidth(int);
    void SetValue(int);
    ~IndividualEntrustMenuItem(void);
};

struct IndividualSettingMenuItem {
    const char* GetSubName(int);
    int GetSubWidth(int);
    int GetNum(void);
    int GetValue(void);
    void SetValue(int);
};

#endif
