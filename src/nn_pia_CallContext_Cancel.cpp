#include "Wave40SoundPiaSetters.h"

void nn::pia::common::CallContext::Cancel(void) {
    this->canceled = 1;
}
