#include "ism_NonUnifiedHeap.h"

int ism::NonUnifiedHeap::GetTotalUsableSize(void) const {
    return (this->heap != 0) ? this->heap->totalSize : 0;
}
