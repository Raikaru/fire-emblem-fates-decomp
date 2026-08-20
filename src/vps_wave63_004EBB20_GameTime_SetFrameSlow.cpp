#pragma Otime

// GameTime::SetFrameSlow

namespace GameTime {
extern unsigned char g_gametime_state[];

void SetFrameSlow(unsigned int value) {
    *reinterpret_cast<unsigned int *>(g_gametime_state + 0x14) = value;
}
}

