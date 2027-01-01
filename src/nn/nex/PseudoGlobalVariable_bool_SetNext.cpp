#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<bool>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
