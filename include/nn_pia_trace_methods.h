#ifndef FATES_NN_PIA_TRACE_METHODS_H
#define FATES_NN_PIA_TRACE_METHODS_H

#include "nn_pia_transport_Station.h"
#include "nn_pia_transport_ConnectStationJob.h"
#include "nn_pia_inet_NatProbe.h"
#include "nn_pia_common_ZlibCompressor.h"
#include "nn_pia_common_StationAddress.h"

namespace nn {
namespace pia {
namespace inet {
struct NatProbeRequest {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct NexConnectStationJob {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
}
namespace session {
struct RelayRouteManageJob {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
}
namespace transport {
struct StationManager {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct StationLocation {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct StationConnectionInfo {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct IdentificationInfoTable {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct StationConnectionInfoTable {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
}
}
}

#endif
