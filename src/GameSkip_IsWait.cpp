#pragma Otime
#include "GameSkip.h"

int GameSkip::IsWait(void) {
    return value0 != 0 && (value0 != 3 || (value4 & 5) != 0);
}
