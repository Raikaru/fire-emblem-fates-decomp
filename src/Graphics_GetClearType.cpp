#pragma Otime

// Graphics::GetClearType
#include "DispType.h"
#include "Graphics_ClearType.h"

namespace Graphics {
extern unsigned char g_graphics_clear_state[];

ClearType GetClearType(DispType::Type type) {
    return static_cast<ClearType>(g_graphics_clear_state[static_cast<int>(type)]);
}
}
