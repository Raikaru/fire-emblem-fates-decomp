.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_DataStoreLogicServerClient_IsCredentialsNeeded:
    @ StackTrace: nn::nex::DataStoreLogicServerClient::IsCredentialsNeeded(void) const
    mov r0, #1    @ 0051383C
    bx lr    @ 00513840