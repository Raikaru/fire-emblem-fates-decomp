.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540978:
    ldrb r1, [r0, #0x28]
    cmp r1, #3
    ldrbhs r1, [r0, #0x29]
    cmphs r1, #3
    blo .L0054099C
    ldrsh r0, [r0]
    cmp r0, #0x1f4
    movle r0, #1
    ble .L005409A0
.L0054099C:
    mov r0, #0
.L005409A0:
    bx lr
