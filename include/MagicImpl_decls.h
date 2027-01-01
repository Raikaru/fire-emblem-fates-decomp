#pragma once

namespace {
struct MagicImpl {
    unsigned char pad[0x14];
    unsigned int flags;
    const unsigned int* PeekSignalFlags(void) const;
};
}
