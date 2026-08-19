#pragma Otime
#include "vps_wave39_proc_talk_manager.h"

// ProcTalkManager::IsExist(void)
int ProcTalkManager::IsExist(void) {
    return g_ProcTalkManagerInstance != 0;
}
