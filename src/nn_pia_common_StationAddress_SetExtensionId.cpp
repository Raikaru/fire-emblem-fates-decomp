#include "Wave76DirectMethods.h"

int nn::pia::common::StationAddress::SetExtensionId(unsigned short value) {
    reserved = value;
    return 0;
}
