#ifndef FATES_FN_003C758C_H
#define FATES_FN_003C758C_H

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