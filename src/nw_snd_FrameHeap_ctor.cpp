#include "Wave42SoundRuntimeMethods.h"

nw::snd::internal::FrameHeap::FrameHeap(void) {
    this->head = 0;
    unsigned long long bounds = static_cast<unsigned long long>(reinterpret_cast<unsigned int>(this) + 8) << 32;
    *reinterpret_cast<volatile unsigned long long *>(reinterpret_cast<unsigned char *>(this) + 4) = bounds;
    this->current = reinterpret_cast<unsigned char *>(this) + 8;
}
