#pragma Otime
// nn::pia::common::InetAddress::IsValid
namespace nn { namespace pia { namespace common {
struct InetAddress {
    unsigned int address; unsigned short port;
    int IsValid(void) const __attribute__((noinline,used));
};
int InetAddress::IsValid(void) const {
    if (address == 0) return 0;
    return port != 0;
}
}}}
