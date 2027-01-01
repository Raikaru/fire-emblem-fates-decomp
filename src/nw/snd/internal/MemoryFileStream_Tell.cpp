#include "scalar_accessors_2.h"

unsigned int nw::snd::internal::MemoryFileStream::Tell(void) const {
    return this->position;
}
