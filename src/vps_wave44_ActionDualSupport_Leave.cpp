#pragma Otime
#include "ActionDualSupport.h"

// ActionDualSupport::Leave(void)
void ActionDualSupport::Leave(void) {
    char *value = reinterpret_cast<char *>(*reinterpret_cast<void **>(reinterpret_cast<char *>(this) + 0x14)) + 0xD8;
    *reinterpret_cast<unsigned char *>(value) = 2;
    *reinterpret_cast<float *>(value + 0x58) = 0.0f;
}
