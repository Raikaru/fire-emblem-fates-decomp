.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00527F88:
    @ StackTrace: map::Situation::IsValidLinkExchange(void) const
    ldr r0, [r0, #4]       @ 00527F88
    and r0, r0, #8         @ 00527F8C
    lsr r0, r0, #3         @ 00527F90
    bx lr                  @ 00527F94
