#include "Wave75Constructors.h"

nn::nex::Variant::Variant(unsigned long long value) {
    type = 6;
    this->value.unsignedInteger = value;
}
