#pragma Otime
#include "vps_wave38_game_skip_rollback.h"

void GameSkipControl::Rollback(void) {
    if (data != 0) {
        unsigned int flags = data->flags;
        unsigned int value = rollbackFlags;
        if (flags & 4) value |= 4;
        data->flags = value;
    }
}
