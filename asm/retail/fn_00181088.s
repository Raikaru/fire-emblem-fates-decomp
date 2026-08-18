.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00181088:
    @ StackTrace: ProcFormat::~ProcFormat(void)
    ldr r1, [pc, #0x2c]    @ 00181088
    push {r4, lr}    @ 0018108C
    mov r4, r0    @ 00181090
    str r1, [r0], #0x30    @ 00181094
    add r2, r1, #0x28    @ 00181098
    str r2, [r0]    @ 0018109C
    ldr r0, [pc, #0x18]    @ 001810A0
    bl fn_003D1E18    @ 001810A4
    bl fn_0010B620    @ 001810A8
    mov r0, r4    @ 001810AC
    bl fn_0018D9D4    @ 001810B0
    pop {r4, lr}    @ 001810B4
    b fn_002FDCE4    @ 001810B8
    rsbeq fp, r8, r0, ror #30    @ 001810BC
    rsbeq r1, r1, r0, lsl #19    @ 001810C0

