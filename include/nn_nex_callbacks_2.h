#ifndef FATES_NN_NEX_CALLBACKS_2_H
#define FATES_NN_NEX_CALLBACKS_2_H

#include "nn_nex_CallContext.h"
#include "nn_nex_NATTraversalRelayProtocol.h"
#include "nn_nex_TransportEventHandler.h"
#include "nn_nex_SystemComponent.h"

namespace nn {
namespace nex {
struct Message;
struct ProtocolCallContext;
struct ConnectionOrientedStream;
struct Buffer;
struct StationURL;
struct NotificationEvent;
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
}
}

#endif
