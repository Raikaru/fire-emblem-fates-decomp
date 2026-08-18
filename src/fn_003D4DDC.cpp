#pragma Otime
#include "fn_003D4DDC.h"

__attribute__((used))
void Unit::DetachClone(void) {
    if (this->clone == 0) return;
    this->clone->clone = 0;
    this->clone = 0;
}
