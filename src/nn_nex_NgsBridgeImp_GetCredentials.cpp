#include "DirectAccessors.h"

void *nn::nex::NgsBridgeImp::GetCredentials(void) {
    return this->holder->credentials;
}
