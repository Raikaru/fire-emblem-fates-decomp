#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) int VolumeVoice::GetValue(void) {
    if (g_GameConfigData->volumeVoice >= 255) return GetMax();
    return g_GameConfigData->volumeVoice / (256 / GetMax());
}
}
