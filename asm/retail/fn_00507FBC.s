.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507FBC:
    @ StackTrace: EventCamera::IsPlaying(void) const
    ldrb r1, [r0, #0x60]    @ 00507FBC
    cmp r1, #0    @ 00507FC0
    bne .L00507FE0    @ 00507FC4
    add r0, r0, #0x58    @ 00507FC8
    vldmia r0, {s0, s1}    @ 00507FCC
    vcmpe.f32 s0, s1    @ 00507FD0
    vmrs apsr_nzcv, fpscr    @ 00507FD4
    movlo r0, #1    @ 00507FD8
    blo .L00507FDC    @ 00507FDC
.L00507FE0:
    mov r0, #0    @ 00507FE0
.L00507FE4:
    bx lr    @ 00507FE4
