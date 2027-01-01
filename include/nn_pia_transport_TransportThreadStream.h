#ifndef FATES_NN_PIA_TRANSPORT_TRANSPORTTHREADSTREAM_H
#define FATES_NN_PIA_TRANSPORT_TRANSPORTTHREADSTREAM_H

namespace nn {
namespace pia {
namespace transport {

struct TransportThreadStream {
    unsigned char pad[0x58];
    unsigned char state;
    unsigned char pad2[7];
    unsigned int result;

    unsigned int GetLastResult(void) const __attribute__((noinline, used));
    void OnStartup(void) __attribute__((noinline, used));
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
