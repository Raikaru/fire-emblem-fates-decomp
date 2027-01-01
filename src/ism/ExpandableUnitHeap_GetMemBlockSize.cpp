#include "ism_ExpandableUnitHeap.h"

int ism::ExpandableUnitHeap::GetMemBlockSize(const void *block) const {
    return (this->heap != 0) ? this->heap->memBlockSize : 0;
}
