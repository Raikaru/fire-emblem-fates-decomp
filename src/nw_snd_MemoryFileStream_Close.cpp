#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::MemoryFileStream::Close(void) {
    this->current = 0;
    this->begin = 0;
    this->end = 0;
}
