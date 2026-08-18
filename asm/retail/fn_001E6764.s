.syntax unified
.text
.global _fates_text
_fates_text:

.arm
StealthCallback_OnEnd:
    @ StackTrace: StealthCallback::OnEnd(nn::gr::CTR::CommandBufferJumpHelper&,const ModelCallback::ModelArgs&)
    bx lr    @ 001E6764
