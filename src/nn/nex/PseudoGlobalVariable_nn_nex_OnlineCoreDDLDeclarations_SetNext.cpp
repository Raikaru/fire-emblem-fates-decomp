#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<nn::nex::OnlineCoreDDLDeclarations>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
