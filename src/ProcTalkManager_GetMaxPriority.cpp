#pragma Otime
#include "ProcTalkManager.h"

// ProcTalkManager::GetMaxPriority(void)
unsigned short ProcTalkManager::GetMaxPriority(void) {
    return g_ProcTalkManagerMaxPriority + 0x100;
}
