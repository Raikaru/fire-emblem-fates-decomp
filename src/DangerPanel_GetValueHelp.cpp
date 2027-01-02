#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_H_CONFIG_敵範囲_攻撃・妨害, MID_H_CONFIG_敵範囲_攻撃のみ, MID_H_CONFIG_敵範囲_すべて
extern const ConfigOptionKeys3 g_DangerPanel_GetValueHelp_Keys;
namespace {
struct DangerPanel { const wchar_t * GetValueHelp(int value); };

__attribute__((used)) const wchar_t * DangerPanel::GetValueHelp(int value) {
    ConfigOptionKeys3 keys = g_DangerPanel_GetValueHelp_Keys;
    return Mess::Get(keys.values[value]);
}
}
