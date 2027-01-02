#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_CONFIG_ターン終了確認_オフ, MID_CONFIG_ターン終了確認_オン
extern const ConfigOptionKeys g_TurnEndConfirm_GetValueName_Keys;

namespace {
struct TurnEndConfirm { const wchar_t *GetValueName(int value); };

__attribute__((used)) const wchar_t *TurnEndConfirm::GetValueName(int value) {
    ConfigOptionKeys keys = g_TurnEndConfirm_GetValueName_Keys;
    return Mess::Get(keys.values[value]);
}
}
