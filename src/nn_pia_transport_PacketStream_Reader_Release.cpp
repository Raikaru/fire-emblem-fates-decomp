#include "DirectAccessors.h"

void nn::pia::transport::PacketStream::Reader::Release(void) {
    unsigned int value = this->value8;
    unsigned int zero = 0;
    this->value4 = value;
    this->valuec = zero;
}
