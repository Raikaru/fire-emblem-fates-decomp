#pragma Otime
#include "vps_wave39_proc_talk_manager.h"

// ProcTalkManager::IsGameSkip(void)
void ProcTalkManager::IsGameSkip(void) {
    if (g_ProcTalkManagerGameSkip != 0) {
        GameSkipTick();
    }
}
