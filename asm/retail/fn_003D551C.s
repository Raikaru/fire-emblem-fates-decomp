.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D551C:
    push {r4, r5, r6, lr}    @ 003D551C
    mov r5, r0    @ 003D5520
    mov r4, #0    @ 003D5524
    add r0, r5, r4, lsl #2    @ 003D5528
    add r0, r0, #0x108    @ 003D552C
    bl 0x4199ac    @ 003D5530
    add r4, r4, #1    @ 003D5534
    cmp r4, #5    @ 003D5538
    blt 0x3d5528    @ 003D553C
    pop {r4, r5, r6, pc}    @ 003D5540
