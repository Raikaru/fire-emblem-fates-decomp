#pragma once

// Retail symbol: MoLiveReaderCtr::GetPosition(void) const /
// MoLiveReaderCtr::IsEndOfStream(void) const.
// The call shape is ldr r1,[r0,#8]; ldr r0,[r0,#4]; ldr r1,[r1,#0x14|0x1c];
// bx r1: the vtable holder lives at offset 8, the receiver argument at
// offset 4. GetPosition is vtable slot 5 (vtable + 0x14), IsEndOfStream is
// slot 7 (vtable + 0x1c).

struct StreamVtbl {
    void *v0;    // slot 0
    void *v1;    // slot 1
    void *v2;    // slot 2
    void *v3;    // slot 3
    void *v4;    // slot 4
    void *v5;    // slot 5 (GetPosition)
    void *v6;    // slot 6
    void *v7;    // slot 7 (IsEndOfStream)
    void *v8;    // slot 8
};

struct MoLiveReaderCtr {
    void *reader;    // 0x00
    void *stream;    // 0x04
    StreamVtbl *vtbl;    // 0x08
    void *GetPosition(void) const;
    bool IsEndOfStream(void) const;
};
