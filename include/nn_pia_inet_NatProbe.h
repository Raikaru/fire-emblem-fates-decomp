#ifndef FATES_NN_PIA_INET_NATPROBE_H
#define FATES_NN_PIA_INET_NATPROBE_H

namespace nn {
namespace pia {
namespace inet {

struct NatProbe {
    unsigned char padding0[0x10];
    unsigned short portSprayStart;
    unsigned char padding1[0x42];
    unsigned short portSprayEnd;

    unsigned short GetPortSprayCount(void) __attribute__((noinline, used));
    void Trace(unsigned long long) const __attribute__((noinline, used));
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif
