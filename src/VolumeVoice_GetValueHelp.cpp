#pragma Otime
#include "Mess.h"

namespace {
struct VolumeVoice { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *VolumeVoice::GetValueHelp(int value) {
    // Retail CP932 message key: MID_H_CONFIG_音量ボイス
    return Mess::Get("MID_H_CONFIG_\211\271\227\312\203{\203C\203X");
}
}
