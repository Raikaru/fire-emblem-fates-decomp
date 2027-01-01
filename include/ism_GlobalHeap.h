#ifndef FATES_ISM_GLOBAL_HEAP_H
#define FATES_ISM_GLOBAL_HEAP_H

namespace ism {
struct GlobalHeap {
    void *ResizeMemBlock(void *block, unsigned int size);
    int GetTotalSize(void) const;
    int GetMemBlockSize(const void *block) const;
    void *GetStartAddress(void) const;
    int GetTotalFreeSize(void) const;
    int GetTotalUsableSize(void) const;
};
}
#endif
