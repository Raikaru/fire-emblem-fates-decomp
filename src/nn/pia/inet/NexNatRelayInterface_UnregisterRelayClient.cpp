#include "sound_pia_setters.h"

void nn::pia::inet::NexNatRelayInterface::UnregisterRelayClient(void) {
    this->relayClient = 0;
}
