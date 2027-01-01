#ifndef FATES_NN_NEX_SOCKET_DRIVER_INET_ADDRESS_H
#define FATES_NN_NEX_SOCKET_DRIVER_INET_ADDRESS_H

namespace nn {
namespace nex {
namespace SocketDriver {
enum _Result {
    Result_Unknown = 0,
};
struct InetAddress {
    unsigned int address;
};
}
}
}

namespace {
void DefaultRecvCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int, const unsigned int*);
}

#endif
