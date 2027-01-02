#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) int VolumeSysSE::GetValue(void) {
    if (g_GameConfigData->volumeSysSE >= 255) return GetMax();
    return g_GameConfigData->volumeSysSE / (256 / GetMax());
}
}
