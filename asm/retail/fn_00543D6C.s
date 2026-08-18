.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543D6C:
    push {r4, lr}    @ 00543D6C
    mov r4, r0    @ 00543D70
    bl #0x3ed4a4    @ 00543D74
    cmp r0, #0    @ 00543D78
    ldrne r0, [r4, #0xc]    @ 00543D7C
    ldreq r0, [r4, #8]    @ 00543D80
    pop {r4, pc}    @ 00543D84
