#include "DirectAccessors.h"

unsigned short nn::pia::common::deserializeU16(const unsigned char *data) {
    return (unsigned short)((data[0] << 8) | data[1]);
}
