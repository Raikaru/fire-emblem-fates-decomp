#include "ism_NonUnifiedHeap.h"

void *ism::NonUnifiedHeap::GetStartAddress(void) const {
    return (this->heap != 0) ? reinterpret_cast<void *>(this->heap->startAddress) : 0;
}
