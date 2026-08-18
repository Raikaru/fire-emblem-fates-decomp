.syntax unified
.text
.global _fates_text
_fates_text:

.arm
WindCallback_OnEnd:
    @ StackTrace: WindCallback::OnEnd(nn::gr::CTR::CommandBufferJumpHelper&,const ModelCallback::ModelArgs&)
    bx lr    @ 001C5BEC
