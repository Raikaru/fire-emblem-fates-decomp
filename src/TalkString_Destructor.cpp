#include "vps_wave31_talkstring_dtor.h"

// Retail symbol: TalkString::~TalkString(void)
extern "C" void _ZN10TalkStringD0Ev(void *self) {
    operator delete(_ZN8TalkUtil13MovableObjectD1Ev(self));
}
