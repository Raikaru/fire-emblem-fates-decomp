#pragma Otime
#include "vps_wave34_faceinstance.h"

// Retail symbol: FaceInstance::FadeOut(int)
void FaceInstance::FadeOut(int frame) {
    (reinterpret_cast<util::ColorFader *>(
        reinterpret_cast<unsigned char *>(this) + 0xb8))->SetA(
            0, frame, util::Curve::Type0);
}
