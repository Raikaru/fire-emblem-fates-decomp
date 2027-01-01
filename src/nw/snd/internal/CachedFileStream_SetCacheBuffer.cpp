#include "Wave42SoundRuntimeMethods.h"

void nw::snd::internal::CachedFileStream::SetCacheBuffer(void *buffer, unsigned int size) {
    struct Values {
        void *buffer;
        unsigned int size;
        int offset;
    } tmp;
    tmp.buffer = buffer;
    tmp.size = size;
    tmp.offset = -1;
    *reinterpret_cast<Values *>(reinterpret_cast<char *>(this) + 0x18) = tmp;
    this->cacheEnd = tmp.offset;
}
