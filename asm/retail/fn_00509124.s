.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00509124:
    @ StackTrace: ActFuncRange::IsInsideRange(float) const
    ldrb r1, [r0, #8]    @ 00509124
    cmp r1, #0    @ 00509128
    beq .L00509150    @ 0050912C
    vldr s1, [r0]    @ 00509130
    vcmpe.f32 s1, s0    @ 00509134
    vmrs apsr_nzcv, fpscr    @ 00509138
    bhi .L00509158    @ 0050913C
    vldr s1, [r0, #4]    @ 00509140
    vcmpe.f32 s1, s0    @ 00509144
    vmrs apsr_nzcv, fpscr    @ 00509148
    blt .L00509158    @ 0050914C
.L00509150:
    mov r0, #1    @ 00509150
    bx lr    @ 00509154
.L00509158:
    mov r0, #0    @ 00509158
    bx lr    @ 0050915C
