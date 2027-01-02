#ifndef FATES_SAVE_MENU_STATE_H
#define FATES_SAVE_MENU_STATE_H

struct GameFileMenuItem;
struct SaveSelection {
    unsigned char pad[0x134];
    GameFileMenuItem *selected;
    unsigned char pad138[4];
    unsigned char ignoreSelection; // 0x13C
    unsigned char pad13d[2];
    unsigned char selectionType; // 0x13F
};
struct SaveMenuState {
    unsigned char pad[3];
    unsigned char rememberSlot;
    SaveSelection *selection;
};
extern SaveMenuState g_SaveMenuState;
#endif
