#pragma Otime
#include "Mess.h"

namespace {
struct DangerPanel { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *DangerPanel::GetName() {
    // Retail CP932 message key: MID_CONFIG_敵範囲
    return Mess::Get("MID_CONFIG_\223G\224\315\210\315");
}
}
