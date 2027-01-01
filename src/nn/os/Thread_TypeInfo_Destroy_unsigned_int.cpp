#include "nn_os_Thread.h"

template <>
void nn::os::Thread::TypeInfo::Destroy<unsigned int>(void*) {}
