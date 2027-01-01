#ifndef FATES_NN_PIA_TRANSPORT_STATION_PROTOCOL_H
#define FATES_NN_PIA_TRANSPORT_STATION_PROTOCOL_H

namespace nn {
namespace pia {
namespace transport {
struct StationProtocol {
    int GetProtocolType(void) const;
    bool IsEnableProtocolFiltering(void) const;
};
}
}
}

#endif
