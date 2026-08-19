#pragma Otime
#include "vps_wave38_delay_sound.h"

void ProcDelaySound::DeleteAll(void) {
    Proc::KillByName("ProcDelaySound");
}
