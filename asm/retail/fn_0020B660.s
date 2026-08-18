.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FieldActorCallback_OnEnd:
    @ StackTrace: FieldActorCallback::OnEnd(nn::gr::CTR::CommandBufferJumpHelper&,const ModelCallback::ModelArgs&)
    bx lr    @ 0020B660
