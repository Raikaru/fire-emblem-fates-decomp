#pragma Otime

// GameTime::SetFrameSlow

namespace GameTime {
extern unsigned char g_state[];

void SetFrameSlow(unsigned int value) {
    *reinterpret_cast<unsigned int *>(g_state + 0x14) = value;
}
}
