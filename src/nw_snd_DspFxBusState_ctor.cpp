#include "Wave42SoundRuntimeMethods.h"

nw::snd::internal::driver::HardwareManager::DspFxBusState::DspFxBusState(void) {
    this->state = 0;
    this->initialized = 0;
}
