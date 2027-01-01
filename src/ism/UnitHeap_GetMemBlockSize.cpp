#include "ism_UnitHeap.h"

int ism::UnitHeap::GetMemBlockSize(const void *block) const {
    return (this->heap != 0) ? this->heap->memBlockSize : 0;
}
