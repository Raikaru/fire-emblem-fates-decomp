#include "Wave35ScalarAccessors.h"

void nn::pia::inet::NexNatRelay::AssociateProtocol(
    nn::pia::inet::NexNatTraversalProtocol *protocol) {
    this->protocol = protocol;
}
