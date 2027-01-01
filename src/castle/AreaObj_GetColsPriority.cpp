#include "castle_AreaObj.h"

int castle::AreaObj::GetColsPriority(void) const {
    if (colsPriority != 3) {
        return 0;
    }
    return colsPriority;
}
