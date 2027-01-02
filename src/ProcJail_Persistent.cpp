#include "ProcJail.h"

void ProcJail::Persistent() {
    g_GameSkipData->Tick();
    if (g_GameSkipData->IsBlackOut()) WaitMSec(0);
}
