.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_DataStoreLogicServerClient_PrepareGetObjectOrMetaBinary:
    @ StackTrace: nn::nex::DataStoreLogicServerClient::PrepareGetObjectOrMetaBinary(nn::nex::ProtocolCallContext*,const nn::nex::DataStorePrepareGetParamV1&,nn::nex::DataStoreReqGetInfoV1*,nn::nex::DataStoreReqGetAdditionalMeta*)
    mov r0, #0    @ 0054A82C
    bx lr         @ 0054A830