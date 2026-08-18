#include "FileMountNode_Destructor.h"
// FileMount::Node::~Node

extern void operator delete(void*);

extern "C" void _ZN9FileMount4NodeD0Ev(void* self) {
    operator delete(self);
}
