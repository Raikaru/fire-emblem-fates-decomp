#include "unit_Family.h"

#pragma Otime
const Person *unit::Family::GetGrandMother(void) const {
    switch (parents[0].person == 0 || parents[1].person == 0) {
    case 1:
        return 0;
    default:
        if (parents[0].grandMother != 0) {
            return parents[0].grandMother;
        }
        return parents[1].grandMother;
    }
}
