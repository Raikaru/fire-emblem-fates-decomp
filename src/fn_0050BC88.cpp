#include "fn_0050BC88.h"

// Retail symbol: MoLiveReaderCtr::GetPosition(void) const
// ldr r1,[r0,#8]; ldr r0,[r0,#4]; ldr r1,[r1,#0x14]; bx r1

__attribute__((used))
void *MoLiveReaderCtr::GetPosition(void) const {
    typedef void *(*Fn)(void *);
    Fn fn = reinterpret_cast<Fn>(this->vtbl->v5);
    return fn(this->stream);
}
