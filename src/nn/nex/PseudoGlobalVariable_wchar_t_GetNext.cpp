#include "memory_accessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<wchar_t*>::GetNext(void) {
    return this->next;
}
