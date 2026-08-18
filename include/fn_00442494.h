#ifndef FATES_TITLE_PROCTITLE_SET_MAIN_MENU_SELECT_INDEX_H
#define FATES_TITLE_PROCTITLE_SET_MAIN_MENU_SELECT_INDEX_H

// Retail symbol: title::ProcTitle::SetMainMenuSelectIndex(int)
//
// The title main-menu parameter block lives in .data at retail 0x006D93E0.
// SetMainMenuSelectIndex writes the word at +0x04 (ldr r1,[pc,#4];
// str r0,[r1,#4]; bx lr).

struct TitleMainMenuParam {
    unsigned char enabled;      // 0x00
    char pad0[3];               // 0x01
    int selectIndex;            // 0x04
    void *currentMenu;          // 0x08
    int stateC;                 // 0x0C
    int extraSelectIndex;       // 0x10
};

namespace title {
struct ProcTitle {
    void SetMainMenuSelectIndex(int);
};
}

#endif // FATES_TITLE_PROCTITLE_SET_MAIN_MENU_SELECT_INDEX_H
