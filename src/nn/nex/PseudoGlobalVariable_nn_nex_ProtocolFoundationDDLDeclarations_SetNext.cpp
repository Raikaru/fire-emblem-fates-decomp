#include "Wave34SetterMethods.h"

template <>
void nn::nex::PseudoGlobalVariable<nn::nex::ProtocolFoundationDDLDeclarations>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
