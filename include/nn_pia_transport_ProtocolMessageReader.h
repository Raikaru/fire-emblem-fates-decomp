#ifndef FATES_NN_PIA_TRANSPORT_PROTOCOLMESSAGEREADER_H
#define FATES_NN_PIA_TRANSPORT_PROTOCOLMESSAGEREADER_H

namespace nn {
namespace pia {
namespace transport {

struct ProtocolMessageReader {
    unsigned int unused;
    const unsigned int *buffer;

    unsigned int GetDestination(void) const __attribute__((noinline, used));
    unsigned int GetReservedData(void) const __attribute__((noinline, used));
    unsigned int GetSourceStationKey(void) const __attribute__((noinline, used));
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
