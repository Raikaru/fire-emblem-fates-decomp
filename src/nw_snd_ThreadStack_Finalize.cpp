#include "Wave41SoundDriverMethods.h"

void nw::snd::internal::ThreadStack::Finalize(void) {
    this->stackBegin = 0;
    this->stackEnd = 0;
}
