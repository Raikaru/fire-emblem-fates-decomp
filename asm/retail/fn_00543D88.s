.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543D88:
    push {r4, lr}    @ 00543D88
    mov r4, r0    @ 00543D8C
    bl #0x3ed4a4    @ 00543D90
    cmp r0, #0    @ 00543D94
    addne r0, r4, #0x1c    @ 00543D98
    addeq r0, r4, #0x10    @ 00543D9C
    pop {r4, pc}    @ 00543DA0
