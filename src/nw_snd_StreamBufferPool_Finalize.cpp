#include "Wave42SoundRuntimeMethods.h"

void nw::snd::internal::driver::StreamBufferPool::Finalize(void) {
    this->buffer0 = 0;
    this->buffer1 = 0;
    this->buffer2 = 0;
    this->buffer3 = 0;
}
