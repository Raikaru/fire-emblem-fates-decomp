#include "AIValue.h"

bool AIValue::IsArgument(void) const {
    return (unsigned int)(this->value + 7) <= 3u;
}

bool AIValue::IsMax(void) const {
    return this->value == -2;
}

bool AIValue::IsSkip(void) const {
    return this->value == -3;
}

bool AIValue::IsSignal(void) const {
    if (this->value < 0) {
        return true;
    }
    return false;
}

bool AIValue::IsDefault(void) const {
    return this->value == -1;
}
