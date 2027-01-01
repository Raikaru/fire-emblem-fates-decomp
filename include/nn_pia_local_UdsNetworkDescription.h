#ifndef FATES_NN_PIA_LOCAL_UDSNETWORKDESCRIPTION_H
#define FATES_NN_PIA_LOCAL_UDSNETWORKDESCRIPTION_H

namespace nn {
namespace pia {
namespace local {

struct UdsNetworkDescription {
    unsigned char pad[0x0c];
    unsigned char data[0x20];

    unsigned char GetCurrentParticipants(void) const __attribute__((noinline, used));
    unsigned char GetMaxParticipants(void) const __attribute__((noinline, used));
    unsigned char GetSubId(void) const __attribute__((noinline, used));
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif
