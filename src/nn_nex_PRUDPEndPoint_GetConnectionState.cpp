#include "Wave35ScalarAccessors.h"

unsigned char nn::nex::PRUDPEndPoint::GetConnectionState(void) const {
    return this->connectionState;
}
