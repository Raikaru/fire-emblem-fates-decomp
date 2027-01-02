#pragma Otime
#include "Mess.h"

namespace {
struct VolumeSysSE { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *VolumeSysSE::GetName() {
    // Retail CP932 message key: MID_CONFIG_音量SysSE
    return Mess::Get("MID_CONFIG_\211\271\227\312SysSE");
}
}
