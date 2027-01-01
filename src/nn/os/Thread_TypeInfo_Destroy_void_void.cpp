#include "nn_null_methods_2.h"

template <>
void nn::os::Thread::TypeInfo::Destroy<void (*)(void)>(void*) {}
