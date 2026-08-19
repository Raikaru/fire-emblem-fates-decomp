#pragma Otime
#include "vps_wave36_movie.h"

// MovieSubtitle::FadeOut(int)
void MovieSubtitle::FadeOut(int frame) {
    reinterpret_cast<util::ColorFader *>(reinterpret_cast<unsigned char *>(this) + 0x20)->SetA(0, frame, util::Curve::Type0);
}
