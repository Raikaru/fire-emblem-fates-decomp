#pragma Otime
#include "Unit.h"
#include "std_nothrow.h"

void Unit::DeleteReliance(void) {
    if (reliance) {
        delete[] reliance;
        reliance = 0;
    }
    relianceSize = 0;
}
