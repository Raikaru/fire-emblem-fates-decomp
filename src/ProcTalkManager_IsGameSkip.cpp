#pragma Otime
#include "ProcTalkManager.h"

// ProcTalkManager::IsGameSkip(void)
void ProcTalkManager::IsGameSkip(void) {
    if (g_ProcTalkManagerGameSkip != 0) {
        GameSkipTick();
    }
}
