#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_CONFIG_オフ, MID_CONFIG_オン
extern const ConfigOptionKeys g_ConfigItem_GetValueName_Keys;
namespace {
struct ConfigItem { const wchar_t * GetValueName(int value); };

__attribute__((used)) const wchar_t * ConfigItem::GetValueName(int value) {
    ConfigOptionKeys keys = g_ConfigItem_GetValueName_Keys;
    return Mess::Get(keys.values[value]);
}
}
