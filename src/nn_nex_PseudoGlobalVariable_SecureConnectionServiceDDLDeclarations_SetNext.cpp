#include "Wave34SetterMethods.h"

template <>
void nn::nex::PseudoGlobalVariable<nn::nex::SecureConnectionServiceDDLDeclarations>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
