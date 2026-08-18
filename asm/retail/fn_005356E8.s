.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005356E8:
    @ StackTrace: game::packet::Unit::GetShowLevel(void) const
    ldrb r0, [r0, #0xa0]    @ 005356E8
    cmp r0, #0x63            @ 005356EC
    movgt r0, #0x63          @ 005356F0
    bx lr                    @ 005356F4