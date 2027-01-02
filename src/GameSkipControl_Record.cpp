#pragma Otime
#include "GameSkipControl.h"

void GameSkipControl::Record(void) {
    data = g_GameSkipData;
    if (data != 0) {
        escape = data->value0 != 0;
        flags = data->value4;
    }
}
