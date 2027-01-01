#ifndef FATES_NN_NEX_PROTOCOL_CALLBACKS_H
#define FATES_NN_NEX_PROTOCOL_CALLBACKS_H

#include "nn_nex_NATTraversalRelayProtocol.h"

namespace nn {
namespace nex {
struct Message;
struct ProtocolCallContext;
struct StationURL;
struct DateTime;
struct String;
template <typename T> struct qList;
struct NATTraversalProtocolClient {
    void ProtoReturn_ReportNATProperties(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_ReportNATTraversalResult(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_RequestProbeInitiationExt(Message*, ProtocolCallContext*) __attribute__((noinline,used));
};
struct SecureConnectionProtocolClient {
    void ProtoReturn_ReplaceURL(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_SendReport(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_TestConnectivity(Message*, ProtocolCallContext*) __attribute__((noinline,used));
};
struct AccountManagementProtocolClient {
    void ProtoReturn_UpdateAccount(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_ChangePasswordByGuest(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_CreateAccountWithCustomData(Message*, ProtocolCallContext*) __attribute__((noinline,used));
};
struct MatchmakeExtensionProtocolClient {
    void ProtoReturn_JoinCommunity(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_AddToBlackList(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_ClearMyBlackList(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_OpenParticipation(Message*, ProtocolCallContext*) __attribute__((noinline,used));
    void ProtoReturn_CloseParticipation(Message*, ProtocolCallContext*) __attribute__((noinline,used));
};
}
}

#endif
