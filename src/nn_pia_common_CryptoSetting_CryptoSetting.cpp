#include "DirectAccessors.h"

nn::pia::common::CryptoSetting::CryptoSetting(void) {
    unsigned char *data = this->data;
    *data = 0;
    *reinterpret_cast<unsigned int *>(data + 1) = 0;
    *reinterpret_cast<unsigned int *>(data + 5) = 0;
    *reinterpret_cast<unsigned int *>(data + 9) = 0;
    *reinterpret_cast<unsigned int *>(data + 0xd) = 0;
}
