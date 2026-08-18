.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543DA4:
    push {r4, lr}    @ 00543DA4
    mov r4, r0    @ 00543DA8
    bl #0x3ed4a4    @ 00543DAC
    cmp r0, #0    @ 00543DB0
    ldrne r0, [r4, #8]    @ 00543DB4
    ldreq r0, [r4, #0xc]    @ 00543DB8
    pop {r4, pc}    @ 00543DBC
