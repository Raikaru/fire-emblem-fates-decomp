#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_CONFIG_敵範囲_攻撃・妨害, MID_CONFIG_敵範囲_攻撃のみ, MID_CONFIG_敵範囲_すべて
extern const ConfigOptionKeys3 g_DangerPanel_GetValueName_Keys;
namespace {
struct DangerPanel { const wchar_t * GetValueName(int value); };

__attribute__((used)) const wchar_t * DangerPanel::GetValueName(int value) {
    ConfigOptionKeys3 keys = g_DangerPanel_GetValueName_Keys;
    return Mess::Get(keys.values[value]);
}
}
