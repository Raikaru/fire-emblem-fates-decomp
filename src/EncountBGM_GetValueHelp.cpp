#pragma diag_suppress 1549
#pragma Otime
#include "ConfigMenuItems.h"
#include "GameConfigData.h"
#include "Mess.h"
namespace {
__attribute__((used)) const wchar_t * EncountBGM::GetValueHelp(int value) {
    Mess::SetArgument(0, GetValueName(value));
    return Mess::Get("MID_H_CONFIG_BGM");
}
}
