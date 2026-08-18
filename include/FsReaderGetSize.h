#ifndef FATES_FSREADER_GETSIZE_H
#define FATES_FSREADER_GETSIZE_H

struct FsReader {
    unsigned char pad_0x00[0x30];
    volatile unsigned long long size; /* offset 0x30 */
};

extern unsigned long long FsReaderGetSize(void *self);

#endif
