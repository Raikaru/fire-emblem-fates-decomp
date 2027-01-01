#ifndef FATES_TITLEMAINMENUPARAM_H
#define FATES_TITLEMAINMENUPARAM_H

struct TitleMainMenuParam {
    unsigned char enabled;  // 0x00
    char pad0[3];  // 0x01
    int selectIndex;  // 0x04
    void *currentMenu;  // 0x08
    int stateC;  // 0x0C
    int extraSelectIndex;  // 0x10
};

#endif
