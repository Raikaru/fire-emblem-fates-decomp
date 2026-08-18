.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AlphaTestCallback_OnEnd:
    @ StackTrace: AlphaTestCallback::OnEnd(nn::gr::CTR::CommandBufferJumpHelper&,const ModelCallback::ModelArgs&)
    bx lr    @ 001F8968
