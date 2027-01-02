#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_H_CONFIG_お任せ確認_オフ, MID_H_CONFIG_お任せ確認_オン
extern const ConfigOptionKeys g_EntrustConfirm_GetValueHelp_Keys;

namespace {
struct EntrustConfirm { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *EntrustConfirm::GetValueHelp(int value) {
    ConfigOptionKeys keys = g_EntrustConfirm_GetValueHelp_Keys;
    return Mess::Get(keys.values[value]);
}
}
