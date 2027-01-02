#pragma Otime
#include "GameSkipControl.h"

void GameSkipControl::Rollback(void) {
    if (data != 0) {
        unsigned int flags = data->value4;
        unsigned int value = this->flags;
        if (flags & 4) value |= 4;
        data->value4 = value;
    }
}
