#ifndef FATES_ISM_UNITHEAP_H
#define FATES_ISM_UNITHEAP_H

namespace ism {

struct UnitHeap {
    struct HeapManager {
        unsigned int unused0[2];   // 0x00 .. 0x04
        unsigned int totalSize;    // 0x08
        unsigned int memBlockSize; // 0x0c
        unsigned int usableBlocks; // 0x10
        unsigned int freeBlocks;   // 0x14
        unsigned int startAddress; // 0x18
    };

    void *unused_0;  // 0x00
    HeapManager *heap;  // 0x04: 

    int GetTotalSize(void) const;
    int GetMemBlockSize(const void *block) const;
    int GetTotalFreeSize(void) const;
    int GetTotalUsableSize(void) const;
    void *GetStartAddress(void) const __attribute__((noinline, used));
};

}  // namespace ism

#endif
