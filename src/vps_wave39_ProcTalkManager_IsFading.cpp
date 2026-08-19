#pragma Otime
#include "vps_wave39_proc_talk_manager.h"

// ProcTalkManager::IsFading(void)
int ProcTalkManager::IsFading(void) {
    return FadeIsFading(0) != 0;
}
