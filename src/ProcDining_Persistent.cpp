#include "ProcDining.h"

void ProcDining::Persistent() {
    g_GameSkipData->Tick();
    if (g_GameSkipData->IsBlackOut()) WaitMSec(0);
}
