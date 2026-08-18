#include "Wave42SoundRuntimeMethods.h"

void *nw::snd::internal::PoolImpl::AllocImpl(void) {
    void *entry = this->head;
    if (entry != 0) {
        this->head = *static_cast<void **>(entry);
    }
    return entry;
}
