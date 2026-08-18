#include "DirectAccessors.h"

void nn::pia::common::serializeU32(unsigned char *data, unsigned int value) {
    unsigned char byte0 = value >> 24;
    unsigned char byte1 = value >> 16;
    unsigned char byte2 = value >> 8;
    data[0] = byte0;
    data[1] = byte1;
    data[2] = byte2;
    data[3] = value;
}
