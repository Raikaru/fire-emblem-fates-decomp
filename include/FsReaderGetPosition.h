#ifndef FATES_FSREADER_GETPOSITION_H
#define FATES_FSREADER_GETPOSITION_H

struct FsReader {
    unsigned char pad_0x00[0x38];
    volatile unsigned long long position; /* offset 0x38 */
};

extern unsigned long long FsReaderGetPosition(void *self);

#endif
