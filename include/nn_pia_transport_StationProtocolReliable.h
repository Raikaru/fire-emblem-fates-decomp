#ifndef FATES_NN_PIA_TRANSPORT_STATIONPROTOCOLRELIABLE_H
#define FATES_NN_PIA_TRANSPORT_STATIONPROTOCOLRELIABLE_H

namespace nn {
namespace pia {
namespace transport {

struct StationProtocolReliable {
    char unused0[0x14];
    unsigned char cleanupFlag;

    void Cleanup(void);
    int GetProtocolType(void) const;
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
