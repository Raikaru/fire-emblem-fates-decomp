#pragma Otime
#include "Mess.h"

namespace {
struct VolumeSysSE { const wchar_t *GetValueHelp(int value); };

__attribute__((used)) const wchar_t *VolumeSysSE::GetValueHelp(int value) {
    // Retail CP932 message key: MID_H_CONFIG_音量SysSE
    return Mess::Get("MID_H_CONFIG_\211\271\227\312SysSE");
}
}
