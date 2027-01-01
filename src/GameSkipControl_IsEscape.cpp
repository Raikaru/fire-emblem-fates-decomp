#pragma Otime
#include "GameSkipControl.h"

int GameSkipControl::IsEscape(void) const {
    if (data == 0) {
        return 0;
    }
    return (data->flags & 4) >> 2;
}
