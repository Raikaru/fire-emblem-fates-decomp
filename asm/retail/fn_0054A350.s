.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_LocalOutputStream_OnStationConnectionEvent:
    @ StackTrace: nn::pia::local::LocalOutputStream::OnStationConnectionEvent(void)
    mov r0, #0    @ 0054A350
    bx lr         @ 0054A354