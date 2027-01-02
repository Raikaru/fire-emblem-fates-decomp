#ifndef FATES_GAME_FILE_MENU_ITEM_H
#define FATES_GAME_FILE_MENU_ITEM_H

struct GameFileMenuItem {
    unsigned char pad00[0x3D];
    unsigned char saveType; // 0x3D
    unsigned char pad3e[2];
    int slot; // 0x40
    bool hasData; // 0x44
    bool corrupt; // 0x45
    unsigned char selectionType; // 0x46
    unsigned char pad47[0x58-0x47];
    wchar_t title[64]; // 0x58
    unsigned char padD8[0x158-0xD8];
    wchar_t name[64]; // 0x158
    unsigned char pad1d8[0x25c-0x1d8];
    unsigned char accessMode; // 0x25C

    wchar_t *GetName(void);
    void DeleteHeader(void);
    int BuildAttribute(void);
    void OnSelect(void);
};
#endif
