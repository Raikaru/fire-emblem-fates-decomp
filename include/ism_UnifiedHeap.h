#ifndef FATES_ISM_UNIFIED_HEAP_H
#define FATES_ISM_UNIFIED_HEAP_H

namespace ism {
struct UnifiedHeap {
    struct HeapManager {
        unsigned int unknown0;     // 0x00
        unsigned int flags;        // 0x04
        unsigned int unknown8;     // 0x08
        unsigned int totalSize;    // 0x0c
    };

    void *unknown_0;          // offset 0x0
    union {
        void *startAddress;   // offset 0x4
        HeapManager *heap;    // offset 0x4: pointer to the unified heap manager
    };
    void *GetStartAddress(void) const;
    int GetTotalSize(void) const;
    int GetTotalUsableSize(void) const;
};
}
#endif
