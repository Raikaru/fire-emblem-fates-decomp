#ifndef FATES_NN_NEX_SOCKET_DRIVER_H
#define FATES_NN_NEX_SOCKET_DRIVER_H

namespace nn {
namespace nex {

struct SocketDriver {
    struct _Result {
    };
    struct InetAddress {
    };
};

}
}

namespace {
void DefaultRecvFromCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int,
                             const nn::nex::SocketDriver::InetAddress*, const unsigned int*);
}

#endif
