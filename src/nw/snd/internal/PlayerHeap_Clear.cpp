#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::PlayerHeap::Clear(void) {
    this->destination = this->source;
}
