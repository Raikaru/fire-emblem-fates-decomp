#include "scalar_accessors.h"

void *nn::nex::ProtectedPacketQueue::GetLock(void) {
    return this->lock;
}
