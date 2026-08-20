#pragma Otime

// Graphics::GetClearType

struct DispType {
    enum Type { Value };
};

namespace Graphics {
extern unsigned char g_graphics_clear_state[];
enum ClearType { ClearValue };

ClearType GetClearType(DispType::Type type) {
    return static_cast<ClearType>(g_graphics_clear_state[static_cast<int>(type)]);
}
}


