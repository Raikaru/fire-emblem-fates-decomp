.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D52F0:
    ldr r2, [r0, #0xb8]    @ 003D52F0
    str r1, [r0, #0xb8]    @ 003D52F4
    mov r0, r2    @ 003D52F8
    bx lr    @ 003D52FC
