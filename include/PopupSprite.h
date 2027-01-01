#ifndef FATES_POPUPSPRITE_H
#define FATES_POPUPSPRITE_H

#include "ProcInst.h"

struct PopupSprite : ProcInst {
    void In(void);
    void Waiting(void);
    void Out(void);
};

#endif
