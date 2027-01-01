#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<wchar_t*>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
