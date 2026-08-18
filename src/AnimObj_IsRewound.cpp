#include "DirectAccessors.h"

int AnimObj::IsRewound(void) const {
    return (this->flags & 4) >> 2;
}
