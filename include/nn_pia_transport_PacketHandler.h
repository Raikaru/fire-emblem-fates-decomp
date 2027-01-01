#ifndef FATES_NN_PIA_TRANSPORT_PACKETHANDLER_H
#define FATES_NN_PIA_TRANSPORT_PACKETHANDLER_H

#include "nn_pia_StationIndex.h"

namespace nn {
namespace pia {

namespace common {
struct Packet;
}

namespace transport {

struct ProtocolId;
struct ProtocolMessageReader;

struct PacketHandler {
    unsigned char padding[0x104];
    unsigned int payloadSizeLimit;

    int GetPayloadSizeLimit(void) const __attribute__((noinline,used));
    void RelayMessage(const ProtocolMessageReader&) __attribute__((noinline,used));
    int CheckReceive(const ProtocolMessageReader &);
    int AssignByStationIndex(const ProtocolId &, StationIndex, unsigned int, bool);
    int CheckPacket(const common::Packet &);
    int CheckMessage(const ProtocolMessageReader &);
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
