#include "DirectAccessors.h"

void *nn::nex::ProtocolCallContext::GetReturnValuePtr(unsigned int index) {
    return returnValues[index];
}
