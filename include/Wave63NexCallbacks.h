#ifndef FATES_WAVE63_NEX_CALLBACKS_H
#define FATES_WAVE63_NEX_CALLBACKS_H

namespace nn {
namespace nex {
struct qResult {};
struct Message;
struct ProtocolCallContext;
struct ConnectionOrientedStream;
struct Buffer;
struct StationURL;
struct NotificationEvent;
struct CallContext {
    enum State { State0 };
    void BeginTransition(State, qResult, bool) __attribute__((noinline,used));
};
struct SystemComponent {
    enum _State { State0 };
    void StateTransition(_State) __attribute__((noinline,used));
};
struct TransportEventHandler {
    void Receive(ConnectionOrientedStream*, Buffer*, const StationURL*) __attribute__((noinline,used));
};
struct DataStoreProtocolClient {
    void ProtoReturn_ChangeMeta(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_CompletePostObject(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_CompletePostObjectV1(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_CompleteUpdateObject(Message*, ProtocolCallContext*) __attribute__((noinline,used));
};
struct NotificationEventManager {
    void ProcessNotificationEvent(const NotificationEvent&) __attribute__((noinline,used));
};
struct MatchMakingProtocolClient {
    void ProtoReturn_UpdateSessionHost(Message*, ProtocolCallContext*) __attribute__((noinline,used));
};
struct NATTraversalRelayProtocol {
    void InitiateProbe(const StationURL&) __attribute__((noinline,used));
    void ReportNATProperties(const unsigned int&, const unsigned int&, const unsigned int&) __attribute__((noinline,used));
    void ReportNATTraversalResult(const unsigned int&, const bool&, const unsigned int&) __attribute__((noinline,used));
};
}
}

#endif
