#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_CONFIG_お任せ確認_オフ, MID_CONFIG_お任せ確認_オン
extern const ConfigOptionKeys g_EntrustConfirm_GetValueName_Keys;

namespace {
struct EntrustConfirm { const wchar_t *GetValueName(int value); };

__attribute__((used)) const wchar_t *EntrustConfirm::GetValueName(int value) {
    ConfigOptionKeys keys = g_EntrustConfirm_GetValueName_Keys;
    return Mess::Get(keys.values[value]);
}
}
