#include "null_destructors_2.h"

template<> pead::FixedSafeString<1024>::~FixedSafeString(void) {}
