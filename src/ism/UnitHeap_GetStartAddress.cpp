#include "memory_accessors.h"

void *ism::UnitHeap::GetStartAddress(void) const {
    return this->startAddress;
}
