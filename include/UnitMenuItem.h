#ifndef FATES_UNIT_MENU_ITEM_H
#define FATES_UNIT_MENU_ITEM_H

struct Unit;

struct UnitMenuItem {
    virtual ~UnitMenuItem(void);
    unsigned char pad[0x34];
    Unit* unit;

    int GetUnitOffsetX(void);
    int GetUnitOffsetY(void);
    int BuildW(void);
    Unit* GetUnit(void);
};

#endif