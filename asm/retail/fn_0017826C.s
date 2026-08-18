.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0017826C:
    @ StackTrace: FieldWorld::Finalize(void)
    ldr r1, [pc, #8] @ 0017826C
    mov r0, #0       @ 00178270
    str r0, [r1]     @ 00178274
    bx lr            @ 00178278
    .word g_FieldWorld @ 0017827C
