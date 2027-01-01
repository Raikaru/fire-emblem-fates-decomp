#include "DirectAccessors.h"

void nn::nex::InetAddress::SetAddress(unsigned int address) {
    this->address = __rev(address);
}
