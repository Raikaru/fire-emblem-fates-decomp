#pragma Otime
#include "ProcTalkManager.h"

// ProcTalkManager::IsExist(void)
int ProcTalkManager::IsExist(void) {
    return g_ProcTalkManagerInstance != 0;
}
