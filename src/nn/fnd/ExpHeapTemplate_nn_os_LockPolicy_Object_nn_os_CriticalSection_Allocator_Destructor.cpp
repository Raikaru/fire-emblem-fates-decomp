#include "Wave51NullDestructors.h"

template<> nn::fnd::ExpHeapTemplate<nn::os::LockPolicy::Object<nn::os::CriticalSection> >::Allocator::~Allocator(void) {}
