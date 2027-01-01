#pragma Otime
#include "vps_wave38_game_skip.h"

void GameSkipControl::Enable(void) {
    if (data != 0) data->flags &= ~3u;
}
