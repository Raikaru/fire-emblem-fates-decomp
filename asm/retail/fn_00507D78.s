.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507D78:
    @ StackTrace: BattlePhase::IsSomeoneDead(void) const
    ldrb r1, [r0, #0x14]    @ 00507D78
    cmp r1, #0    @ 00507D7C
    beq .L00507D90    @ 00507D80
    ldrb r1, [r0, #0x10]    @ 00507D84
    cmp r1, #0    @ 00507D88
    beq .L00507DE0    @ 00507D8C
.L00507D90:
    ldrb r1, [r0, #0x15]    @ 00507D90
    cmp r1, #0    @ 00507D94
    beq .L00507DA8    @ 00507D98
    ldrb r1, [r0, #0x11]    @ 00507D9C
    cmp r1, #0    @ 00507DA0
    beq .L00507DE0    @ 00507DA4
.L00507DA8:
    ldrb r1, [r0, #0x16]    @ 00507DA8
    cmp r1, #0    @ 00507DAC
    beq .L00507DC0    @ 00507DB0
    ldrb r1, [r0, #0x12]    @ 00507DB4
    cmp r1, #0    @ 00507DB8
    beq .L00507DE0    @ 00507DBC
.L00507DC0:
    ldrb r1, [r0, #0x17]    @ 00507DC0
    cmp r1, #0    @ 00507DC4
    beq .L00507DD8    @ 00507DC8
    ldrb r0, [r0, #0x13]    @ 00507DCC
    cmp r0, #0    @ 00507DD0
    beq .L00507DE0    @ 00507DD4
.L00507DD8:
    mov r0, #0    @ 00507DD8
    bx lr    @ 00507DDC
.L00507DE0:
    mov r0, #1    @ 00507DE0
    bx lr    @ 00507DE4
