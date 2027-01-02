#include "Unit.h"
#include "Force.h"
#include "Person.h"

int Unit::GetForceAbsentType() const {
    if ((force->type != 0 && force->type < 3) ||
        !Person::IsResident(person) ||
        (status & 0x2000) || (status & 0x40000)) return 9;
    if (status & 0x10) return 6;
    if (status & 8) return 4;
    return 3;
}
