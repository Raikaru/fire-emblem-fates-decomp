#include "Wave72ScalarAccessors.h"

unsigned int nw::snd::internal::MemoryFileStream::GetSize(void) const {
    return this->size;
}
