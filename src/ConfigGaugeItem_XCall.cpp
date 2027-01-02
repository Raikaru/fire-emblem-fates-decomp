#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) int ConfigGaugeItem::XCall(void) {
    ResetValue();
    return 0x100;
}
}
