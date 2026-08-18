#include "FsReaderGetPacketSize.h"

unsigned int FsReaderGetPacketSize(void *self) {
    return ((FsReader *)self)->packetSize;
}
