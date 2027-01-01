#include "nn_pia_inet_NatDetecter.h"

unsigned short nn::pia::inet::NatDetecter::GetPerceivedPort(void) {
    return (unsigned short)storage.header.perceivedPort;
}
