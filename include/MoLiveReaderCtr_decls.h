#pragma once

#include "MoLiveReaderCtr.h"

// Retail symbol: MoLiveReaderCtr::GetPosition(void) const /
// MoLiveReaderCtr::IsEndOfStream(void) const.
// The call shape is ldr r1,[r0,#8]; ldr r0,[r0,#4]; ldr r1,[r1,#0x14|0x1c];
// bx r1: the vtable holder lives at offset 8, the receiver argument at
// offset 4. GetPosition is vtable slot 5 (vtable + 0x14), IsEndOfStream is
// slot 7 (vtable + 0x1c).

struct StreamVtbl {
    void (*SetPacketSize)(void *, unsigned int); // slot 0
    void *v1;    // slot 1
    void *v2;    // slot 2
    void (*Next)(void *, unsigned int);          // slot 3
    void *v4;    // slot 4
    void *(*GetPosition)(void *);                // slot 5
    void *v6;    // slot 6
    bool (*IsEndOfStream)(void *);               // slot 7
    void *v8;    // slot 8
};
