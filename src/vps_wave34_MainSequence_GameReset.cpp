#include "vps_wave34_accessors.h"

#pragma Otime

void MainSequence::GameReset(void) {
    if (g_MainSequence) ResetMainSequence();
}
