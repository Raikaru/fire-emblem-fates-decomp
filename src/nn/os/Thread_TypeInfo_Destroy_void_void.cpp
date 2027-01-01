#include "Wave58NullMethods.h"

template <>
void nn::os::Thread::TypeInfo::Destroy<void (*)(void)>(void*) {}
