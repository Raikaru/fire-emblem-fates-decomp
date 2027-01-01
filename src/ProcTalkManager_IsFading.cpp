#pragma Otime
#include "ProcTalkManager.h"

// ProcTalkManager::IsFading(void)
int ProcTalkManager::IsFading(void) {
    return FadeIsFading(0) != 0;
}
