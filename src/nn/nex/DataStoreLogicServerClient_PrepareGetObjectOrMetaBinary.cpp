#include "nn_nex_DataStoreLogicServerClient.h"

bool nn::nex::DataStoreLogicServerClient::PrepareGetObjectOrMetaBinary(
    nn::nex::ProtocolCallContext*,
    const nn::nex::DataStorePrepareGetParamV1&,
    nn::nex::DataStoreReqGetInfoV1*,
    nn::nex::DataStoreReqGetAdditionalMeta*) {
    return 0;
}
