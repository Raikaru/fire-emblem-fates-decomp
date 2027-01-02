#ifndef FATES_GAMEMENUITEM_H
#define FATES_GAMEMENUITEM_H

#include "BasicMenuItem.h"

struct GameMenuItem : BasicMenuItem {
    virtual int BuildH(void);
    virtual Color8 GetColor(void);
};

#endif
