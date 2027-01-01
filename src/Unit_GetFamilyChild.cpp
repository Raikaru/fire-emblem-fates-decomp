#pragma Otime
#include "Unit.h"

// Retail places GetFamilyChildImpl directly after this function, so the
// linker turns the tail call into a nop that falls through.
Unit *Unit::GetFamilyChild(const Unit *unit) const {
    return GetFamilyChildImpl(unit);
}
