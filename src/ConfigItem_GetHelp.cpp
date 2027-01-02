#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"

namespace {
__attribute__((used)) const wchar_t * ConfigItem::GetHelp(void) {
    return GetValueHelp(GetValue());
}
}
