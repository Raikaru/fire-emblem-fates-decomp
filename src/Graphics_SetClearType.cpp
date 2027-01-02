#pragma Otime

// Graphics::SetClearType
#include "DispType.h"
#include "Graphics_ClearType.h"

namespace Graphics {
extern unsigned char g_graphics_clear_state[];

void SetClearType(DispType::Type type, ClearType value) {
    g_graphics_clear_state[static_cast<int>(type)] = static_cast<unsigned char>(value);
}
}
