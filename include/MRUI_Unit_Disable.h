#ifndef FATES_MRUI_UNIT_DISABLE_H
#define FATES_MRUI_UNIT_DISABLE_H

#include "BasicMenuItem.h"

struct MRUI_Unit_Disable : BasicMenuItem {
    virtual int BuildAttribute(void);
    virtual int ACall(void);
    virtual void OnSelect(void) __attribute__((noinline));
};

#endif
