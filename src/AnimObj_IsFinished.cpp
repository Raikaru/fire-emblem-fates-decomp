#include "DirectAccessors.h"

int AnimObj::IsFinished(void) const {
    return (this->flags & 8) >> 3;
}
