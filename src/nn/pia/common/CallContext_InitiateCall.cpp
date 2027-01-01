#include "DirectAccessors.h"

int nn::pia::common::CallContext::InitiateCall(void) {
    this->value0 = 1;
    this->canceled = 0;
    return 1;
}
