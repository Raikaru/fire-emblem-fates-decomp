#include "vps_wave76_accessors.h"

void *TalkBg::GetPosition(void) {
    return reinterpret_cast<unsigned char *>(this) + index * 12 + 0x38;
}
