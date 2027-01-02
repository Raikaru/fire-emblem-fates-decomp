#ifndef FATES_UNIT_ICON_INSTANCE_H
#define FATES_UNIT_ICON_INSTANCE_H
#include "UnitColor_Type.h"

struct UnitIconObject;

struct UnitIconInstance {
    void OnEnd(void);
    UnitIconObject *TryCreate(const char *, const char *, UnitColor::Type);
};

#endif
