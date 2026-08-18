#include "NextLayoutMethods3.h"

void link::ec::sescmn::PrecheckSequence::InitializeDefaultParam(Param *param) {
    unsigned short zero = 0;
    unsigned char one = 1;
    param->value.word = zero;
    param->value.bytes.byte0 = one;
    param->value.bytes.byte1 = zero;
}
