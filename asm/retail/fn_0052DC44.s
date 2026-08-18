.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0052DC44:
    @ StackTrace: Unit::GetShowLevel(void) const
    ldrb r0, [r0, #0xf1]    @ 0052DC44
    cmp r0, #0x63            @ 0052DC48
    movgt r0, #0x63          @ 0052DC4C
    bx lr                    @ 0052DC50