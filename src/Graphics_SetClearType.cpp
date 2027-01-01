#pragma Otime

// Graphics::SetClearType
#include "DispType.h"

namespace Graphics {
extern unsigned char g_graphics_clear_state[];
enum ClearType { ClearValue };

void SetClearType(DispType::Type type, ClearType value) {
    g_graphics_clear_state[static_cast<int>(type)] = static_cast<unsigned char>(value);
}
}
