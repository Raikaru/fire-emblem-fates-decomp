#include "Unit.h"
#include "unit_Family.h"

#pragma Otime
// Retail symbol: unit::Family::GetParent(const Unit*) const
const unit::Family::ParentSingle *unit::Family::GetParent(const Unit *unit) const {
    if (parents[0].person != unit->person) {
        if (parents[1].person == unit->person) {
            return &parents[1];
        }
        return 0;
    }
    return &parents[0];
}
