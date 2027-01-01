#pragma Otime

// Graphics::GetClearType
#include "DispType.h"

namespace Graphics {
extern unsigned char g_graphics_clear_state[];
enum ClearType { ClearValue };

ClearType GetClearType(DispType::Type type) {
    return static_cast<ClearType>(g_graphics_clear_state[static_cast<int>(type)]);
}
}
