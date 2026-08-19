#pragma Otime
#include "vps_wave40_battle_dialog.h"

// BattleController::IsBlurring(void)
int BattleController::IsBlurring(void) {
    if (g_BattleController != 0) {
        if (g_BattleState[9] != 0) return 1;
    }
    return 0;
}
