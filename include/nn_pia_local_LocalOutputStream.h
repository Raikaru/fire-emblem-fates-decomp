#ifndef FATES_NN_PIA_LOCAL_LOCAL_OUTPUT_STREAM_H
#define FATES_NN_PIA_LOCAL_LOCAL_OUTPUT_STREAM_H

namespace nn {
namespace pia {
namespace local {
struct LocalOutputStream {
    bool OnStationConnectionEvent(void);
    bool IsBroadcastSupported(void) const;
    int GetMulticastDestinationNum(void) const;
};
}
}
}

#endif
