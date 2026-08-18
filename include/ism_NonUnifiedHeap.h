#ifndef FATES_ISM_NONUNIFIED_HEAP_H
#define FATES_ISM_NONUNIFIED_HEAP_H

namespace ism {
struct NonUnifiedHeap {
    struct HeapManager {
        unsigned int unused0[9];   // 0x00 .. 0x20
        unsigned int startAddress; // 0x24
        unsigned int totalSize;    // 0x28
        unsigned int unused2C;     // 0x2c
        unsigned int unused30[4];  // 0x30 .. 0x3c
        unsigned int freeSize;     // 0x40
    };

    void *unused_0;           // 0x00
    HeapManager *heap;        // 0x04
    int GetTotalSize(void) const;
    void *GetStartAddress(void) const;
    int GetTotalFreeSize(void) const;
    int GetTotalUsableSize(void) const;
};
}
#endif
