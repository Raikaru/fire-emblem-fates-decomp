#pragma Otime
#include "Mess.h"

namespace {
struct VolumeVoice { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *VolumeVoice::GetName() {
    // Retail CP932 message key: MID_CONFIG_音量ボイス
    return Mess::Get("MID_CONFIG_\211\271\227\312\203{\203C\203X");
}
}
