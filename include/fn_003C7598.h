#ifndef FATES_FN_003C7598_H
#define FATES_FN_003C7598_H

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