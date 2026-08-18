.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003501BC:
    @ StackTrace: map::ProcMoveSmoke::Entity::Entity(void)
    mov r1, #0            @ 003501BC
    str r1, [r0]          @ 003501C0
    str r1, [r0, #4]      @ 003501C4
    str r1, [r0, #8]      @ 003501C8
    bx lr                 @ 003501CC
