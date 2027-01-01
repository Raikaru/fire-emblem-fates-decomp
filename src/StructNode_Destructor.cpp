#include "vps_wave31_structnode_dtor.h"

// Retail symbol: StructNode::~StructNode(void)
extern "C" void _ZN10StructNodeD0Ev(void *self) {
    *reinterpret_cast<void **>(self) = _ZTV10StructNode;
    reinterpret_cast<FileBase *>(self)->Free();
    operator delete(self);
}
