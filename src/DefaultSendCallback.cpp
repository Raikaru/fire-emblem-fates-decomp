#include "nn_nex_SocketDriver.h"

namespace {
void DefaultSendCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int, const unsigned int*);
}

namespace {
__attribute__((used))
void DefaultSendCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int, const unsigned int*) {
}
}
