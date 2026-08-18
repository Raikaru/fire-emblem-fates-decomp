#include "ProcBasicMenuCallbackClose.h"

void ProcBasicMenuCallbackClose::Callback(void* unused, ProcInst* proc) {
    (void)unused;
    unsigned int* flags = (unsigned int*)((char*)proc + 0x50);
    *flags &= ~0x4000000;
    *flags |= 0x100000;
}
