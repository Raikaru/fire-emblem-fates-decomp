.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005090A4:
    @ StackTrace: WeaponLevel::GetLevel(int) const
    mov r2, r0    @ 005090A4
    mov r0, #0    @ 005090A8
.L005090AC:
    ldrb r3, [r2, r0]    @ 005090AC
    cmp r3, r1    @ 005090B0
    ble .L005090CC    @ 005090B4
    add r3, r2, r0    @ 005090B8
    ldrb r3, [r3, #1]    @ 005090BC
    cmp r1, r3    @ 005090C0
    blt .L005090D0    @ 005090C4
    add r0, r0, #1    @ 005090C8
.L005090CC:
    bx lr    @ 005090CC
.L005090D0:
    add r0, r0, #2    @ 005090D0
    cmp r0, #6    @ 005090D4
    blt .L005090AC    @ 005090D8
    mov r0, #6    @ 005090DC
    bx lr    @ 005090E0
