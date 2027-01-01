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
void DefaultSendCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int, const unsigned int*);
}

namespace {
__attribute__((used))
void DefaultSendCallback(nn::nex::SocketDriver::_Result, const unsigned char*, unsigned int, const unsigned int*) {
}
}
