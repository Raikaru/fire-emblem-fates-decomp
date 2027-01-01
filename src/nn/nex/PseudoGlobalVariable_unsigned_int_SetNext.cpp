#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<unsigned int>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
