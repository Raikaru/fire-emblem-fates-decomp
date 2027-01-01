#include "scalar_accessors_2.h"

unsigned int nw::snd::internal::MemoryFileStream::GetSize(void) const {
    return this->begin;
}
