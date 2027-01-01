#include "DirectAccessors.h"

void nn::pia::common::serializeU16(unsigned char *data, unsigned short value) {
    data[0] = value >> 8;
    data[1] = value;
}
