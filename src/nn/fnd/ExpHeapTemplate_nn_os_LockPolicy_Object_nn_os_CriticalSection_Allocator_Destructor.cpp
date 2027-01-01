#include "nn_fnd_ExpHeapTemplate.h"

template<> nn::fnd::ExpHeapTemplate<nn::os::LockPolicy::Object<nn::os::CriticalSection> >::Allocator::~Allocator(void) {}
