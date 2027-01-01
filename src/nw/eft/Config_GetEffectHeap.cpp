#include "memory_accessors.h"

void *nw::eft::Config::GetEffectHeap(void) const {
    return this->effectHeap;
}
