#ifndef FATES_RELIANCE_RECALL_MENU_H
#define FATES_RELIANCE_RECALL_MENU_H

#include "UnitMenu.h"
#include "game_graphics_ArrowButton.h"

struct RelianceRecallMenu : UnitMenu {
    void *unk134;                      // 0x134
    void *unk138;                      // 0x138
    int unk13C;                        // 0x13c
    int unk140;                        // 0x140
    unsigned char pad144[0x164 - 0x144];
    game::graphics::ArrowButton arrow;   // 0x164
    void UpdateUnitIcon(void);
    void AfterBuild(void);
    void Tick(void);
};

#endif
