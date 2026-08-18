.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0034DE30:
    @ StackTrace: map::ProcFootMark::Entity::Entity(void)
    mov r1, #0            @ 0034DE30
    str r1, [r0]          @ 0034DE34
    str r1, [r0, #4]      @ 0034DE38
    str r1, [r0, #8]      @ 0034DE3C
    bx lr                 @ 0034DE40
