#include "scalar_accessors.h"

void nn::pia::inet::NexNatRelay::AssociateProtocol(
    nn::pia::inet::NexNatTraversalProtocol *protocol) {
    this->protocol = protocol;
}
