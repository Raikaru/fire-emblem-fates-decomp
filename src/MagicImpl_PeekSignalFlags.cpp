#include "MagicImpl_decls.h"

namespace {
__attribute__((used))
const unsigned int* MagicImpl::PeekSignalFlags(void) const {
    return &flags;
}
}
