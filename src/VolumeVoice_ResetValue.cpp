#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) void VolumeVoice::ResetValue(void) {
    g_GameConfigData->SetVolumeVoice(255);
}
}
