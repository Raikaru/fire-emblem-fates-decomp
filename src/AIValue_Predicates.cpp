#include "NextLayoutMethods7.h"

bool AIValue::IsArgument(void) const {
    return (unsigned int)(this->value0 + 7) <= 3u;
}

bool AIValue::IsMax(void) const {
    return this->value0 == -2;
}

bool AIValue::IsSkip(void) const {
    return this->value0 == -3;
}

bool AIValue::IsSignal(void) const {
    if (this->value0 < 0) {
        return true;
    }
    return false;
}

bool AIValue::IsDefault(void) const {
    return this->value0 == -1;
}

