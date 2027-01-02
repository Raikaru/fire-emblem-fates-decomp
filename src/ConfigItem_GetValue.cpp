#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) int ConfigItem::GetValue(void) {
    return (GetMask() & g_GameConfigData->flags) != 0;
}
}
