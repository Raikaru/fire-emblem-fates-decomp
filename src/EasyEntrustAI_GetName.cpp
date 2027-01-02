#pragma Otime
#include "Mess.h"

namespace {
struct EasyEntrustAI { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *EasyEntrustAI::GetName() {
    // Retail CP932 message key: MID_CONFIG_お任せ上級機能
    return Mess::Get("MID_CONFIG_\202\250\224C\202\271\217\343\213\211\213@\224\134");
}
}
