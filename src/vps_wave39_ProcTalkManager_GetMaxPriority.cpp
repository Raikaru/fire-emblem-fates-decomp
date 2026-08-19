#pragma Otime
#include "vps_wave39_proc_talk_manager.h"

// ProcTalkManager::GetMaxPriority(void)
unsigned short ProcTalkManager::GetMaxPriority(void) {
    return g_ProcTalkManagerMaxPriority + 0x100;
}
