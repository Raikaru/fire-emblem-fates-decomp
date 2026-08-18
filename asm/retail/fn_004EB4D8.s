.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EB4D8:
    @ StackTrace: GameSkip::IsBlackOut(void)
    ldrb r0, [r0, #0]    @ 004EB4D8
    cmp r0, #3    @ 004EB4DC
    moveq r0, #1    @ 004EB4E0
    movne r0, #0    @ 004EB4E4
    bx lr    @ 004EB4E8
