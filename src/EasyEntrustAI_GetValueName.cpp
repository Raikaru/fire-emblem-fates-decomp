#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_CONFIG_お任せ上級機能_オフ, MID_CONFIG_お任せ上級機能_オン
extern const ConfigOptionKeys g_EasyEntrustAI_GetValueName_Keys;

namespace {
struct EasyEntrustAI { const wchar_t *GetValueName(int value); };

__attribute__((used)) const wchar_t *EasyEntrustAI::GetValueName(int value) {
    ConfigOptionKeys keys = g_EasyEntrustAI_GetValueName_Keys;
    return Mess::Get(keys.values[value]);
}
}
