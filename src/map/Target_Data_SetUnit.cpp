#include "map_Target.h"
#include "Unit.h"

void map::Target::Data::Set(Unit* value,unsigned short mask,int preferred) {
    unit = value;
    if (value->status & 4) {
        x = value->doublePartner->x;
        z = value->doublePartner->z;
    } else {
        x = value->x;
        z = value->z;
    }
    itemIndex = preferred;
    itemMask = mask;
    if (mask && itemIndex < 0) {
        if (mask & 1) {
            itemIndex = 0;
            return;
        }
        signed char index;
        if (mask & 2) index = 1;
        else if (mask & 4) index = 2;
        else if (mask & 8) index = 3;
        else if (mask & 16) index = 4;
        else return;
        itemIndex = index;
    }
}
