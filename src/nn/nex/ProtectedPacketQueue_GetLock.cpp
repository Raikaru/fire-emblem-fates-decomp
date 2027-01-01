#include "Wave35ScalarAccessors.h"

void *nn::nex::ProtectedPacketQueue::GetLock(void) {
    return this->lock;
}
