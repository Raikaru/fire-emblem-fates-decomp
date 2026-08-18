#include "Wave35ScalarAccessors.h"

unsigned int nw::snd::internal::FsFileStream::GetSize(void) const {
    return this->size;
}
