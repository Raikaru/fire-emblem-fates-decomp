#include "DirectAccessors.h"

unsigned int nn::pia::common::deserializeU32(const unsigned char *data) {
    return (data[0] << 24) | (data[1] << 16) | (data[2] << 8) | data[3];
}
