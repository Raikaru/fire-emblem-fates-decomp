#pragma Otime
#include "GameSkipControl.h"

void GameSkipControl::Enable(void) {
    if (data != 0) data->flags &= ~3u;
}
