#pragma Otime
#include "Mess.h"

namespace {
struct EncountBGM { const wchar_t *GetName(); };

__attribute__((used)) const wchar_t *EncountBGM::GetName() {
    return Mess::Get("MID_CONFIG_BGM");
}
}
