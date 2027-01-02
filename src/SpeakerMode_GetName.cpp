#pragma Otime
#include "Mess.h"

namespace {
struct SpeakerMode { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *SpeakerMode::GetName() {
    // Retail CP932 message key: MID_CONFIG_スピーカーモード
    return Mess::Get("MID_CONFIG_\203X\203s\201[\203J\201[\203\202\201[\203h");
}
}
