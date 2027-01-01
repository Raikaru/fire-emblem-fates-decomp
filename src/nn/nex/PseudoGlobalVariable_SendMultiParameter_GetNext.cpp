#include "memory_accessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<SendMultiParameter>::GetNext(void) {
    return this->next;
}
