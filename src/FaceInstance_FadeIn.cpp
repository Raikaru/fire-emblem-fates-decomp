#pragma Otime
#include "FaceInstance_decls.h"
void FaceInstance::FadeIn(int frame) {
    reinterpret_cast<util::ColorFader *>(
        reinterpret_cast<unsigned char *>(this) + 0xb8)->SetA(
            255, frame, util::Curve::Type0);
}
