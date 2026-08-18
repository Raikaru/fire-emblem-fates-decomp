#include "DirectMethods2.h"

castle::AmiiboUnit::AmiiboUnit(AmiiboType type) {
    unsigned int zero = 0;
    this->value0 = (unsigned char)type;
    this->value4 = zero;
    this->value8 = (unsigned char)zero;
}
