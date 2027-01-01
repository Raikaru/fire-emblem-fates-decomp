#pragma Otime
#include "sound_2.h"

extern void operator delete(void *);

// RepeatNoItem::~RepeatNoItem(void)
extern "C" void _ZN12RepeatNoItemD0Ev(void *self) {
    operator delete(self);
}
