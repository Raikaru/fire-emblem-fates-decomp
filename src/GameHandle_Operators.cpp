#include "GameHandle.h"

int GameHandle::operator==(const GameHandle& rhs) const {
    if (this->handle == rhs.handle) {
        return 1;
    }
    return 0;
}

int GameHandle::operator!=(const GameHandle& rhs) const {
    if (this->handle != rhs.handle) {
        return 1;
    }
    return 0;
}
