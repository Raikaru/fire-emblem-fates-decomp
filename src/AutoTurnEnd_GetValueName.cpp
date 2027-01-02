#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_CONFIG_オートターンエンド_オフ, MID_CONFIG_オートターンエンド_オン
extern const ConfigOptionKeys g_AutoTurnEnd_GetValueName_Keys;

namespace {
struct AutoTurnEnd { const wchar_t *GetValueName(int value); };

__attribute__((used)) const wchar_t *AutoTurnEnd::GetValueName(int value) {
    ConfigOptionKeys keys = g_AutoTurnEnd_GetValueName_Keys;
    return Mess::Get(keys.values[value]);
}
}
