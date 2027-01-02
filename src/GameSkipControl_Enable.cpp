#pragma Otime
#include "GameSkipControl.h"

void GameSkipControl::Enable(void) {
    if (data != 0) data->value4 &= ~3u;
}
