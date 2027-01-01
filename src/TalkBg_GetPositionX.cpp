#include "vps_wave76_accessors.h"

float TalkBg::GetPositionX(void) {
    return *reinterpret_cast<float *>(
        reinterpret_cast<unsigned char *>(this) + index * 12 + 0x38);
}
