#pragma Otime
#include "Mess.h"

namespace {
struct EntrustConfirm { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *EntrustConfirm::GetName() {
    // Retail CP932 message key: MID_CONFIG_お任せ確認
    return Mess::Get("MID_CONFIG_\202\250\224C\202\271\212m\224F");
}
}
