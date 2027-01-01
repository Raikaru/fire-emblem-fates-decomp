#include "Wave61DestroyTemplates.h"

template <>
void nn::os::Thread::TypeInfo::Destroy<unsigned int>(void*) {}
