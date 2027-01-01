#include "nw_snd_sound_driver_methods.h"

void nw::snd::internal::ThreadStack::Finalize(void) {
    this->stackBegin = 0;
    this->stackEnd = 0;
}
