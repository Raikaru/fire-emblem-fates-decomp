.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004645C0:
    @ StackTrace: castle::anonymous_namespace::SeqBGM::Stop(void)
    push {r4, lr}         @ 004645C0
    mov r0, #0xfa         @ 004645C4
    pop {r4, lr}          @ 004645C8
    b fn_00420244        @ 004645CC
