#pragma Otime
#include "Mess.h"

namespace {
struct TurnEndConfirm { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *TurnEndConfirm::GetName() {
    // Retail CP932 message key: MID_CONFIG_ターン終了確認
    return Mess::Get("MID_CONFIG_\203^\201[\203\223\217I\227\271\212m\224F");
}
}
