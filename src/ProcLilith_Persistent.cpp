#include "ProcLilith.h"
#include "GameSkipControl.h"
void ProcLilith::Persistent() {
    g_GameSkipData->Tick();
    if (g_GameSkipData->IsBlackOut()) WaitMSec(0);
}
