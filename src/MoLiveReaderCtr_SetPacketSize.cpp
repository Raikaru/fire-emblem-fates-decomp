#include "MoLiveStream.h"
#include "MoLiveReaderCtr.h"

// Retail: fn_001E3B98 MoLiveReaderCtr::SetPacketSize(unsigned int)

void MoLiveReaderCtr::SetPacketSize(unsigned int size) {
    MoLiveStream *stream = *reinterpret_cast<MoLiveStream **>(
        reinterpret_cast<unsigned char *>(this) + 0x08);
    void *packet = *reinterpret_cast<void **>(
        reinterpret_cast<unsigned char *>(this) + 0x04);
    stream->vtable = packet;
}
