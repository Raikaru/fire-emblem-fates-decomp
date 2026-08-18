.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540D90:
    mov r3, r0    @ 00540D90
    mov r0, #0    @ 00540D94
    mov r1, r0    @ 00540D98
    add r2, r3, r1, lsl #3    @ 00540D9C
    add r1, r1, #1    @ 00540DA0
    ldr ip, [r2]    @ 00540DA4
    cmp ip, #0    @ 00540DA8
    ldrgt r2, [r2, #4]    @ 00540DAC
    cmpgt r2, #0    @ 00540DB0
    addgt r0, r0, #1    @ 00540DB4
    cmp r1, #0xa    @ 00540DB8
    blt #0x540d9c    @ 00540DBC
    bx lr    @ 00540DC0
