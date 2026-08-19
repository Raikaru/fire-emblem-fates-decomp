#pragma Otime
#include "vps_wave35_sound.h"

extern void operator delete(void *);

// RepeatNoItem::~RepeatNoItem(void)
extern "C" void _ZN12RepeatNoItemD0Ev(void *self) {
    operator delete(self);
}
