#ifndef FATES_NN_NEX_INETADDRESS_H
#define FATES_NN_NEX_INETADDRESS_H

namespace nn {
namespace nex {

struct InetAddress {
    unsigned char pad00[0x6];
    unsigned short port;  // 0x06
    unsigned int address;  // 0x08

    unsigned int GetAddress(void) const __attribute__((noinline, used));
    void SetAddress(unsigned int address) __attribute__((noinline, used));
    ~InetAddress(void) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
