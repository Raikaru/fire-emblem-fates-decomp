#pragma Otime
#include "GameSkipControl.h"

int GameSkipControl::IsSkip(void) const {
    if (data == 0) return 0;
    if (data->value0 == 0) return 0;
    return 1;
}
