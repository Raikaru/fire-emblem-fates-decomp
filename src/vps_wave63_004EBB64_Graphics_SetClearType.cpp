#pragma Otime

// Graphics::SetClearType

struct DispType {
    enum Type { Value };
};

namespace Graphics {
extern unsigned char g_graphics_clear_state[];
enum ClearType { ClearValue };

void SetClearType(DispType::Type type, ClearType value) {
    g_graphics_clear_state[static_cast<int>(type)] = static_cast<unsigned char>(value);
}
}


