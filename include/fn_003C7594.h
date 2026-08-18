#ifndef FATES_FN_003C7594_H
#define FATES_FN_003C7594_H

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
void DefaultSendToCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int, const nn::nex::SocketDriver::InetAddress&, const unsigned int*);
}

#endif