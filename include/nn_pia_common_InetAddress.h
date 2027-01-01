#ifndef FATES_NN_PIA_COMMON_INETADDRESS_H
#define FATES_NN_PIA_COMMON_INETADDRESS_H

namespace nn {
namespace pia {
namespace common {

struct InetAddress {
    unsigned int address;  // 0x00
    unsigned short port;  // 0x04

    InetAddress(void) __attribute__((noinline, used));
    InetAddress(unsigned int, unsigned short) __attribute__((noinline, used));
    ~InetAddress(void) __attribute__((noinline, used));
    bool IsValidAddress(void) const __attribute__((noinline, used));
    int IsValid(void) const __attribute__((noinline, used));
};

}  // namespace common
}  // namespace pia
}  // namespace nn

#endif
