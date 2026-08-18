.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543DC0:
    push {r4, lr}    @ 00543DC0
    mov r4, r0    @ 00543DC4
    bl #0x3ed4a4    @ 00543DC8
    cmp r0, #0    @ 00543DCC
    addne r0, r4, #0x10    @ 00543DD0
    addeq r0, r4, #0x1c    @ 00543DD4
    pop {r4, pc}    @ 00543DD8
