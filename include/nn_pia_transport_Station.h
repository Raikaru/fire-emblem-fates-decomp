#ifndef FATES_NN_PIA_TRANSPORT_STATION_H
#define FATES_NN_PIA_TRANSPORT_STATION_H

#include "nn_pia_StationId.h"

namespace nn {
namespace pia {
namespace transport {

struct Station {
    unsigned char padding[0x18];
    nn::pia::StationId stationId;

    void SetStationId(nn::pia::StationId id) __attribute__((noinline, used));
    void Trace(unsigned long long) const __attribute__((noinline, used));
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
