.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005088C0:
    @ StackTrace: Personality::GetEnhanceCastle(void) const
    mov r2, r0       @ 005088C0
    add r2, r2, #12  @ 005088C4
    push {r4}        @ 005088C8
    ldrsb r3, [r2, #1] @ 005088CC
    mov r1, #0       @ 005088D0
    mov r0, #1       @ 005088D4
    cmp r3, #0       @ 005088D8
    movgt r1, r3    @ 005088DC
    mov r3, #1       @ 005088E0
    mov ip, #3       @ 005088E4
    add r2, r2, #1  @ 005088E8
    ldrsb r4, [r2, #1] @ 005088EC
    cmp r4, r1       @ 005088F0
    ble 0x00508904   @ 005088F4
    add r0, r3, #1  @ 005088F8
    mov r1, r4       @ 005088FC
    and r0, r0, #255 @ 00508900
    ldrsb r4, [r2, #2] @ 00508904
    cmp r4, r1       @ 00508908
    ble 0x0050891C   @ 0050890C
    add r0, r3, #2  @ 00508910
    mov r1, r4       @ 00508914
    and r0, r0, #255 @ 00508918
    subs ip, ip, #1 @ 0050891C
    add r2, r2, #2  @ 00508920
    add r3, r3, #2  @ 00508924
    bne 0x005088EC   @ 00508928
    pop {r4}        @ 0050892C
    bx lr           @ 00508930
