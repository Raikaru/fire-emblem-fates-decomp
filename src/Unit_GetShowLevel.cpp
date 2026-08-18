#include "Unit.h"

int Unit::GetShowLevel(void) const {
    int level = showLevel;
    return level > 0x63 ? 0x63 : level;
}