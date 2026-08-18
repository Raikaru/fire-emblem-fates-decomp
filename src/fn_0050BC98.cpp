#include "fn_0050BC88.h"

// Retail symbol: MoLiveReaderCtr::IsEndOfStream(void) const
// ldr r1,[r0,#8]; ldr r0,[r0,#4]; ldr r1,[r1,#0x1c]; bx r1

__attribute__((used))
bool MoLiveReaderCtr::IsEndOfStream(void) const {
    typedef bool (*Fn)(void *);
    Fn fn = reinterpret_cast<Fn>(this->vtbl->v7);
    return fn(this->stream);
}
