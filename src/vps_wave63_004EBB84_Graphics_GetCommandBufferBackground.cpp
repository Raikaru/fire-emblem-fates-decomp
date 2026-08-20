#pragma Otime

// Graphics::GetCommandBufferBackground

namespace Graphics {
extern unsigned char g_state[];

void *GetCommandBufferBackground(void) {
    void *value = *reinterpret_cast<void **>(g_state + 0x28);
    if (*reinterpret_cast<void **>(g_state + 0x30) == value)
        value = *reinterpret_cast<void **>(g_state + 0x2c);
    return value;
}
}
