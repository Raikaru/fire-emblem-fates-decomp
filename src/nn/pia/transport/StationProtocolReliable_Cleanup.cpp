#include "sound_pia_setters.h"

void nn::pia::transport::StationProtocolReliable::Cleanup(void) {
    this->cleanupFlag = 0xfd;
}
