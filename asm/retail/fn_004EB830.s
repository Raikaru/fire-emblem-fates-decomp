.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EB830:
    @ StackTrace: GameSkip::IsSkip(void)
    ldrb r0, [r0, #0]    @ 004EB830
    cmp r0, #0    @ 004EB834
    movne r0, #1    @ 004EB838
    bx lr    @ 004EB83C
