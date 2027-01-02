#pragma Otime
#include "Mess.h"
#include "ConfigOptionKeys.h"

// Table entries: MID_H_CONFIG_スピーカーモード_オフ, MID_H_CONFIG_スピーカーモード_オン
extern const ConfigOptionKeys g_SpeakerMode_GetValueHelp_Keys;

namespace {
struct SpeakerMode { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *SpeakerMode::GetValueHelp(int value) {
    ConfigOptionKeys keys = g_SpeakerMode_GetValueHelp_Keys;
    return Mess::Get(keys.values[value]);
}
}
