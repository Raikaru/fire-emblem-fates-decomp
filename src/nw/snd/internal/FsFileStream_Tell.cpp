#include "sound_runtime_methods.h"

unsigned int nw::snd::internal::FsFileStream::Tell(void) const {
    return this->position - this->base;
}
