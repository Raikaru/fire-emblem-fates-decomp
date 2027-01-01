#ifndef FATES_NN_PIA_COMMON_STATIONADDRESS_H
#define FATES_NN_PIA_COMMON_STATIONADDRESS_H

namespace nn {
namespace pia {
namespace common {

struct StationAddress {
    unsigned char padding[4];
    unsigned int address;
    unsigned short extensionId;
    unsigned char padding2[2];
    unsigned short reserved;

    void Clear(void) __attribute__((noinline, used));
    int SetExtensionId(unsigned short) __attribute__((noinline, used));
    void Trace(unsigned long long) const __attribute__((noinline, used));
};

}  // namespace common
}  // namespace pia
}  // namespace nn

#endif
