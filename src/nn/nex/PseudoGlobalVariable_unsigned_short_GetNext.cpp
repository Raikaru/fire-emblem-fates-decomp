#include "memory_accessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<unsigned short>::GetNext(void) {
    return this->next;
}
