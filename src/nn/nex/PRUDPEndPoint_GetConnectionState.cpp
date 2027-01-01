#include "scalar_accessors.h"

unsigned char nn::nex::PRUDPEndPoint::GetConnectionState(void) const {
    return this->connectionState;
}
