#ifndef FATES_UNIT_MENU_H
#define FATES_UNIT_MENU_H

struct UnitMenu {
    virtual ~UnitMenu(void);
    int IsUpdateGameInfo(void) const;
};

#endif