#pragma Otime

// Graphics::GetCommandBuffer

namespace Graphics {
extern unsigned char g_graphics_state[];

void *GetCommandBuffer(void) {
    return *reinterpret_cast<void **>(g_graphics_state + 0x30);
}
}

