#pragma Otime
#include "ContentsGlobal.h"

extern void FlagManagerReset(void *, int) __attribute__((noinline));

void ContentsGlobal::Reset(void) {
    FlagManagerReset(this, 0x100);
}
