#ifndef FATES_FSREADER_H
#define FATES_FSREADER_H

struct FsReader {
    unsigned char pad00[0x30];
    volatile unsigned long long size;  // 0x30
    volatile unsigned long long position;  // 0x38
    unsigned char pad40[0xC];
    unsigned int packetSize;  // 0x4C
};

#endif
