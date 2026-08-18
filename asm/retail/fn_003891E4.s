.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003891E4:
    @ StackTrace: map::Mind::ResetMind(void)
    mvn r1, #0    @ 003891E4
    strb r1, [r0, #5]    @ 003891E8
    mov r2, #0    @ 003891EC
    strb r1, [r0, #4]    @ 003891F0
    strb r2, [r0, #6]    @ 003891F4
    strb r2, [r0, #7]    @ 003891F8
    strb r1, [r0, #8]    @ 003891FC
    strb r2, [r0, #9]    @ 00389200
    strb r1, [r0, #0xb]    @ 00389204
    strb r1, [r0, #0xa]    @ 00389208
    strh r2, [r0, #0xc]    @ 0038920C
    strb r1, [r0, #0x10]    @ 00389210
    bx lr    @ 00389214
