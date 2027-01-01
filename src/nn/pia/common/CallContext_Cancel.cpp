#include "sound_pia_setters.h"

void nn::pia::common::CallContext::Cancel(void) {
    this->canceled = 1;
}
