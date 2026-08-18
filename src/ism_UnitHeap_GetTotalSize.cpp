#include "ism_UnitHeap.h"

int ism::UnitHeap::GetTotalSize(void) const {
    return (this->heap != 0) ? this->heap->totalSize : 0;
}
