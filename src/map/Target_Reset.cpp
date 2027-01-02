#include "map_Target.h"
#include "std_nothrow.h"

void map::Target::Reset() {
    unit = 0;
    x = z = -1;
    action = 0;
    unknown07 = 0;
    count = 0;
    unknown60C = 0;
    selectPosition = 0;
    selectX = selectY = -1;
    unknown618 = -1;
    if (extraTargets) {
        operator delete(extraTargets);
        extraTargets = 0;
    }
    unknown620 = -1;
}
