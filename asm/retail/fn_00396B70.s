.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00396B70:
    @ StackTrace: map::World::HideBalloon(void)
    mvn r1, #0             @ 00396B70
    str r1, [r0, #4]       @ 00396B74
    bx lr                  @ 00396B78
