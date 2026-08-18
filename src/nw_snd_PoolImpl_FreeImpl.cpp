#include "Wave42SoundRuntimeMethods.h"

void nw::snd::internal::PoolImpl::FreeImpl(void *entry) {
    void *next = this->head;
    *static_cast<void **>(entry) = next;
    this->head = entry;
}
