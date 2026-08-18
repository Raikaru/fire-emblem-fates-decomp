#include "NextLayoutMethods3.h"

void castle::People::Data::Discharge(void) {
    unsigned char ff = 0xff;
    unsigned char zero = 0;
    this->value2d = ff;
    this->value34 = zero;
    this->value35 = ff;
}
