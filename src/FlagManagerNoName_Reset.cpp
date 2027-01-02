#include "FlagManagerNoName.h"

extern "C" void *memset(void *, int, unsigned int);

#pragma Otime
void FlagManagerNoName::Reset(void) {
    Storage value = storage;
    memset(value.flags, 0, (value.count + 7) >> 3);
}
