#include "BloomCaptureCallback.h"
// BloomCaptureCallback::~BloomCaptureCallback

extern void operator delete(void*);

extern "C" void _ZN20BloomCaptureCallbackD0Ev(void* self) {
    operator delete(self);
}
