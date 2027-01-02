#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) void VolumeVoice::SetValue(int value) {
    int volume = (256 / GetMax()) * value;
    g_GameConfigData->SetVolumeVoice(volume < 255 ? volume : 255);
}
}
