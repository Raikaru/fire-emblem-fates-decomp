#ifndef FATES_FSREADER_GETPACKETSIZE_H
#define FATES_FSREADER_GETPACKETSIZE_H

struct FsReader {
    unsigned char pad_0x00[0x4c];
    unsigned int packetSize; /* offset 0x4c */
};

extern unsigned int FsReaderGetPacketSize(void *self);

#endif
