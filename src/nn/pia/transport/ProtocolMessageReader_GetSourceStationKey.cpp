#pragma Otime
// nn::pia::transport::ProtocolMessageReader::GetSourceStationKey
#include "nn_pia_transport_ProtocolMessageReader.h"

namespace nn { namespace pia { namespace transport {

static unsigned int swap16rotate(unsigned int value) {
    unsigned int swapped = ((value << 8) & 0xff00ff00) |
                           ((value >> 8) & 0x00ff00ff);
    return __ror(swapped, 16);
}

unsigned int ProtocolMessageReader::GetSourceStationKey(void) const {
    return swap16rotate(buffer[2]);
}

}}}
