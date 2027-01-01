#pragma Otime
#include "vps_wave35_procgameinfo.h"

// ProcAcceShop::PresentBranch(void)
void ProcAcceShop::PresentBranch(void) {
    if (!present) Jump(2);
}
