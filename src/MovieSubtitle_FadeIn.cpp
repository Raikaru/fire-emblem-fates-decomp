#pragma Otime
#include "vps_wave36_movie.h"

// MovieSubtitle::FadeIn(int)
void MovieSubtitle::FadeIn(int frame) {
    reinterpret_cast<util::ColorFader *>(reinterpret_cast<unsigned char *>(this) + 0x20)->SetA(0xff, frame, util::Curve::Type0);
}
