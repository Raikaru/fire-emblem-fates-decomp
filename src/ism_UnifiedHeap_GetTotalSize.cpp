#include "ism_UnifiedHeap.h"

int ism::UnifiedHeap::GetTotalSize(void) const {
    return (this->heap != 0) ? this->heap->totalSize : 0;
}
