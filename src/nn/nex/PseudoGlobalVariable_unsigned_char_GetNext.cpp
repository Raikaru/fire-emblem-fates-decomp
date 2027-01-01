#include "memory_accessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<unsigned char>::GetNext(void) {
    return this->next;
}
