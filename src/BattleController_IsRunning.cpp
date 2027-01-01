#pragma Otime
#include "vps_wave40_battle_dialog.h"

// BattleController::IsRunning(void)
int BattleController::IsRunning(void) {
    void *value = GetBattleController(g_BattleControllerHandle);
    if (value != 0) {
        return *reinterpret_cast<signed char *>(reinterpret_cast<char *>(value) + 0x35);
    }
    return 0;
}
