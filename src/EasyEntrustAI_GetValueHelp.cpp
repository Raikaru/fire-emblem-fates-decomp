#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_H_CONFIG_お任せ上級機能_オフ, MID_H_CONFIG_お任せ上級機能_オン
extern const ConfigOptionKeys g_EasyEntrustAI_GetValueHelp_Keys;

namespace {
struct EasyEntrustAI { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *EasyEntrustAI::GetValueHelp(int value) {
    ConfigOptionKeys keys = g_EasyEntrustAI_GetValueHelp_Keys;
    return Mess::Get(keys.values[value]);
}
}
