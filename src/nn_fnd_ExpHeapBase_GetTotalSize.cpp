#include "DirectAccessors.h"

int nn::fnd::ExpHeapBase::GetTotalSize(void) const {
    return end - start;
}
