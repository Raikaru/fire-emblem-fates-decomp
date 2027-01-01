#include "DirectMethodConstructors.h"

nn::pia::inet::SockAddrIn nn::pia::inet::SocketAddress::GetSockAddrIn(void) const {
    return *sockAddrIn;
}
