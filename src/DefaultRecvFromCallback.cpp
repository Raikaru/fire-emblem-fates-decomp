#include "nn_nex_SocketDriver.h"

namespace {
__attribute__((used))
void DefaultRecvFromCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int,
                             const nn::nex::SocketDriver::InetAddress*, const unsigned int*) {
}
}
