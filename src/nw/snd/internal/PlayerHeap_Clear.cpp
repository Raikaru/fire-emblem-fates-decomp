#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::PlayerHeap::Clear(void) {
    this->destination = this->source;
}
