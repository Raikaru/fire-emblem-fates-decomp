.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00180FB0:
    @ StackTrace: ProcFormat::Exec(void)
    push {r3, r4, r5, lr}    @ 00180FB0
    mov r0, #0    @ 00180FB4
    bl fn_00400C98    @ 00180FB8
    ldr r0, [pc, #0x94]    @ 00180FBC
    ldr r4, [pc, #0x94]    @ 00180FC0
    mov r5, #0    @ 00180FC4
    str r0, [sp]    @ 00180FC8
    ldrb r0, [r4]    @ 00180FCC
    cmp r0, #0    @ 00180FD0
    beq .L00180FF4    @ 00180FD4
    ldr r0, [r4, #4]    @ 00180FD8
    bl fn_0010CAD0    @ 00180FDC
    str r0, [sp]    @ 00180FE0
    and r0, r0, #0x80000000    @ 00180FE4
    cmp r0, #0    @ 00180FE8
    strbge r5, [r4]    @ 00180FEC
    blt .L0018100C    @ 00180FF0
.L00180FF4:
    ldr r0, [pc, #0x64]    @ 00180FF4
    mov r1, #0    @ 00180FF8
    bl fn_0022E3B0    @ 00180FFC
    str r0, [sp]    @ 00181000
    ands r0, r0, #0x80000000    @ 00181004
    bpl .L00181018    @ 00181008
.L0018100C:
    mov r0, sp    @ 0018100C
    bl fn_001650D0    @ 00181010
.L00181014:
    pop {r3, r4, r5, pc}    @ 00181014
.L00181018:
    nop    @ 00181018
    bl fn_004D98C8    @ 0018101C
    cmp r0, #0    @ 00181020
    nop    @ 00181024
    beq .L00181014    @ 00181028
    bl fn_003EC6A8    @ 0018102C
    cmp r0, #0    @ 00181030
    nop    @ 00181034
    beq .L00181014    @ 00181038
    bl fn_003EC658    @ 0018103C
    cmp r0, #0    @ 00181040
    nop    @ 00181044
    beq .L00181014    @ 00181048
    pop {r3, r4, r5, lr}    @ 0018104C
    mov r0, #1    @ 00181050
    b fn_00400C98    @ 00181054
    rsbeq sp, fp, r8, asr #15    @ 0018105C
    muleq r0, r4, r7    @ 00181060

