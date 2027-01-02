#include "ProcTalkManager.h"
#include "GameSkipControl.h"

void ProcTalkManager::DisableSkip() {
    if (g_GameSkipData) g_GameSkipData->value4 |= 1;
}
