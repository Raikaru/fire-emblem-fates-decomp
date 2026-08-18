#include "Wave40SoundPiaSetters.h"

void nn::pia::transport::StationProtocolReliable::Cleanup(void) {
    this->cleanupFlag = 0xfd;
}
