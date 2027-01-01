#include "map_Mind.h"
#include "Unit.h"

void map::Mind::DoubleChange(const Unit *unit) {
    doubleChange = unit->doubleChange;
}
