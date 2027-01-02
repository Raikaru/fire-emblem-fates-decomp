#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_H_CONFIG_ターン終了確認_オフ, MID_H_CONFIG_ターン終了確認_オン
extern const ConfigOptionKeys g_TurnEndConfirm_GetValueHelp_Keys;

namespace {
struct TurnEndConfirm { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *TurnEndConfirm::GetValueHelp(int value) {
    ConfigOptionKeys keys = g_TurnEndConfirm_GetValueHelp_Keys;
    return Mess::Get(keys.values[value]);
}
}
