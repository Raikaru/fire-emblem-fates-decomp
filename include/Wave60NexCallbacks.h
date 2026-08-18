#ifndef FATES_WAVE60_NEX_CALLBACKS_H
#define FATES_WAVE60_NEX_CALLBACKS_H

namespace nn {
namespace nex {
struct Credentials;
struct Message;
struct Protocol;
struct EndPoint;
struct StationURL;
struct HttpConnection;
struct TransportAdapter {
    void ReleaseAddress(const StationURL&) __attribute__((noinline,used));
};
struct StreamManager {
    void SetCredentials(Credentials*) __attribute__((noinline,used));
};
struct StepSequenceJob {
    void AddActivity(const wchar_t*) __attribute__((noinline,used));
};
struct ThreadVariableRoot {
    void ClearValue(unsigned int) __attribute__((noinline,used));
};
struct Job {
    void AddActivity(const wchar_t*) __attribute__((noinline,used));
};
struct EndPoint {
    void SignalFaultEvent(unsigned int, bool) __attribute__((noinline,used));
};
struct ClientProtocolRequestBroker {
    void UnregisterProtocol(Protocol*) __attribute__((noinline,used));
};
struct ConnectionOrientedStream {
    void AddCIDEndPointAssociation(unsigned int, EndPoint*) __attribute__((noinline,used));
    void AddPIDEndPointAssociation(unsigned int, EndPoint*) __attribute__((noinline,used));
};
struct HttpEventListener {
    void ProcessResponseHeader(HttpConnection*, int) __attribute__((noinline,used));
};
}
}

#endif
