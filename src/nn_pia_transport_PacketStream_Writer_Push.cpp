#include "DirectAccessors.h"

void nn::pia::transport::PacketStream::Writer::Push(void) {
    unsigned int value = this->value8;
    unsigned int zero = 0;
    this->value4 = value;
    this->valuec = zero;
}
