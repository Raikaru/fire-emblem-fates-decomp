#include "DirectAccessors.h"

void nn::pia::common::CallContext::Reset(void) {
    this->value0 = 0;
    this->value8 = 0;
    this->valuec = 0;
    this->value4 = 0;
    this->canceled = 0;
}
