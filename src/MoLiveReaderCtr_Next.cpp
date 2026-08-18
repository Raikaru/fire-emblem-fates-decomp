#include "MoLiveReaderCtr.h"

// Retail: fn_001E3BB0 MoLiveReaderCtr::Next(unsigned int)
// Retail loads the stream and packet objects from the reader, then
// tail-calls the stream's next-virtual (vtable +0x0c).
struct MoLiveStream {
    void *vtable;  // 0x00
};

void MoLiveReaderCtr::Next(unsigned int size) {
    MoLiveStream *stream = *reinterpret_cast<MoLiveStream **>(
        reinterpret_cast<unsigned char *>(this) + 0x08);
    void *packet = *reinterpret_cast<void **>(
        reinterpret_cast<unsigned char *>(this) + 0x04);
    stream->vtable = packet;
}
