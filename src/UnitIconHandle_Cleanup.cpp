#include "UnitIconHandle.h"

void UnitIconHandle::Cleanup() {
    if (object) {
        --object->refCount;
        object = 0;
    }
}
