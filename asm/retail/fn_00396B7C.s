.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00396B7C:
    @ StackTrace: map::World::ShowBalloon(void)
    ldr r1, [r0, #4]       @ 00396B7C
    cmp r1, #0             @ 00396B80
    str r1, [r0, #4]       @ 00396B88
    bx lr                  @ 00396B8C
