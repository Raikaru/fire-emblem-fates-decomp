#pragma Otime

// GameTime::ResetFrameStep

namespace GameTime {
extern unsigned char g_gametime_state[];

void ResetFrameStep(unsigned int value) {
    *reinterpret_cast<unsigned int *>(g_gametime_state + 0x10) = value;
    *reinterpret_cast<unsigned int *>(g_gametime_state + 0x18) = value;
    *reinterpret_cast<unsigned int *>(g_gametime_state + 0x14) = value;
}
}

