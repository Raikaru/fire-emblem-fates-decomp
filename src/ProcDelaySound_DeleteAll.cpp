#pragma Otime
#include "ProcDelaySound.h"

void ProcDelaySound::DeleteAll(void) {
    Proc::KillByName("ProcDelaySound");
}
