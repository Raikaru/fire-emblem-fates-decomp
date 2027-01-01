#include "scalar_accessors.h"

unsigned int nw::snd::internal::FsFileStream::GetSize(void) const {
    return this->size;
}
