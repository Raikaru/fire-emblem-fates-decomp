#include "Wave68MemoryAccessors.h"

void *ism::UnitHeap::GetStartAddress(void) const {
    return this->startAddress;
}
