#include "Wave72ScalarAccessors.h"

unsigned int nw::snd::internal::MemoryFileStream::Tell(void) const {
    return this->position;
}
