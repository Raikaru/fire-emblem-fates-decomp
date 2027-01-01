#include "Wave75Constructors.h"

nn::nex::Variant::Variant(bool value) {
    unsigned char tag = 3;
    this->value.boolean = value;
    type = tag;
}
