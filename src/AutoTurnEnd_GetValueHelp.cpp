#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_H_CONFIG_オートターンエンド_オフ, MID_H_CONFIG_オートターンエンド_オン
extern const ConfigOptionKeys g_AutoTurnEnd_GetValueHelp_Keys;

namespace {
struct AutoTurnEnd { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *AutoTurnEnd::GetValueHelp(int value) {
    ConfigOptionKeys keys = g_AutoTurnEnd_GetValueHelp_Keys;
    return Mess::Get(keys.values[value]);
}
}
