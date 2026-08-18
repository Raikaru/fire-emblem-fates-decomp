#include "Wave42SoundRuntimeMethods.h"

unsigned int nw::snd::internal::FsFileStream::Tell(void) const {
    return this->position - this->base;
}
