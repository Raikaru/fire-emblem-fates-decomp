#pragma Otime
#include "vps_wave40_battle_dialog.h"

// BattleSoundActor::IsVoiceCanceled(void)
int BattleSoundActor::IsVoiceCanceled(void) {
    if (voiceCanceled == 0xff) return 1;
    if (voiceCanceled != 0) {
        --voiceCanceled;
        return 1;
    }
    return 0;
}
