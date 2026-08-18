#include "Wave75Constructors.h"

nn::nex::Variant::Variant(long long value) {
    type = 1;
    this->value.signedInteger = value;
}
