#pragma Otime
#include "vps_wave34_faceinstance.h"

// Retail symbol: FaceInstance::SetExpressionName(const char*)
void FaceInstance::SetExpressionName(const char *value) {
    sut::strncpy(reinterpret_cast<char *>(this) + 0x144, value, 0x20);
}
