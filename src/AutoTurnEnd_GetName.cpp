#pragma Otime
#include "Mess.h"

namespace {
struct AutoTurnEnd { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *AutoTurnEnd::GetName() {
    // Retail CP932 message key: MID_CONFIG_オートターンエンド
    return Mess::Get("MID_CONFIG_\203I\201[\203g\203^\201[\203\223\203G\203\223\203h");
}
}
