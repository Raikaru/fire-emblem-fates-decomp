#ifndef FATES_NN_NEX_DATA_STORE_LOGIC_SERVER_CLIENT_H
#define FATES_NN_NEX_DATA_STORE_LOGIC_SERVER_CLIENT_H

namespace nn {
namespace nex {
struct ProtocolCallContext;
struct DataStorePrepareGetParamV1;
struct DataStoreReqGetInfoV1;
struct DataStoreReqGetAdditionalMeta;

struct DataStoreLogicServerClient {
    bool IsCredentialsNeeded(void) const;
    bool PrepareGetObjectOrMetaBinary(
        ProtocolCallContext*,
        const DataStorePrepareGetParamV1&,
        DataStoreReqGetInfoV1*,
        DataStoreReqGetAdditionalMeta*);
};
}
}

#endif
