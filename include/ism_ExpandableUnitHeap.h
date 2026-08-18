#ifndef FATES_ISM_EXPANDABLE_UNIT_HEAP_H
#define FATES_ISM_EXPANDABLE_UNIT_HEAP_H

namespace ism {
struct ExpandableUnitHeap {
    struct HeapManager {
        unsigned int unused0[6];   // 0x00 .. 0x14
        unsigned int memBlockSize; // 0x18
        unsigned int usableBlocks; // 0x1c
        unsigned int freeBlocks;   // 0x20
        unsigned int startAddress; // 0x24
        unsigned int totalSize;    // 0x28
    };

    void *unused_0;           // 0x00
    HeapManager *heap;        // 0x04
    void *GetStartAddress(void) const;
    int GetMemBlockSize(const void *block) const;
    int GetTotalFreeSize(void) const;
    int GetTotalUsableSize(void) const;
};
}
#endif
