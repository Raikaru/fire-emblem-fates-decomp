#include "sound_pia_setters.h"

void nn::pia::inet::NexNatTraversalProtocol::StopServerKeepAlive(void) {
    this->serverKeepAlive = 0;
}
