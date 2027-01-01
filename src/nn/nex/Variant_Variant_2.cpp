#include "Wave75Constructors.h"

nn::nex::Variant::Variant(double value) {
    unsigned char tag = 2;
    this->value.real = value;
    type = tag;
}
