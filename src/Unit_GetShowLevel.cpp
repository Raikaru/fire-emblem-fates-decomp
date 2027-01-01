#include "Unit.h"

int Unit::GetShowLevel(void) const {
    int value = level;
    return value > 99 ? 99 : value;
}
