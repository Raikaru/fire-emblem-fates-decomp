#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) int DangerPanel::GetValue(void) {
    return g_GameConfigData->dangerPanel;
}
}
