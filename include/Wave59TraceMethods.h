#ifndef FATES_WAVE59_TRACE_METHODS_H
#define FATES_WAVE59_TRACE_METHODS_H

namespace nn {
namespace pia {
namespace inet {
struct NatProbeRequest {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct NexConnectStationJob {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct NatProbe {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
}
namespace common {
struct StationAddress {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
struct ZlibCompressor {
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
struct ConnectStationJob {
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
struct Station {
    void Trace(unsigned long long) const __attribute__((noinline,used));
};
}
}
}

#endif
