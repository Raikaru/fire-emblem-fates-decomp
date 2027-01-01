#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<nn::nex::AuthenticationFoundationDDLDeclarations>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
