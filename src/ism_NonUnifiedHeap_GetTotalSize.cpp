#include "ism_NonUnifiedHeap.h"

int ism::NonUnifiedHeap::GetTotalSize(void) const {
    return (this->heap != 0) ? this->heap->totalSize : 0;
}
