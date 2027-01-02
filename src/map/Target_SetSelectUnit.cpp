#include "map_Target.h"
#include "Unit.h"

void map::Target::SetSelectUnit(const Unit *value) {
    selectPosition = value;
    if ((value->status & 4) && value->doublePartner) {
        selectX = value->doublePartner->x;
        selectY = value->doublePartner->z;
    } else {
        selectX = value->x;
        selectY = value->z;
    }
}
