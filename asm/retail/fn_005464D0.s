.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005464D0:
    ldr r1, [r0, #0x40]    @ 005464D0
    cmp r1, #0    @ 005464D4
    ldrle r1, [r0, #0x14]    @ 005464D8
    cmple r1, #0    @ 005464DC
    bgt #0x5464f8    @ 005464E0
    ldr r1, [r0, #8]    @ 005464E4
    cmp r1, #0    @ 005464E8
    ldreq r0, [r0, #0xc]    @ 005464EC
    cmpeq r0, #0    @ 005464F0
    beq #0x5464fc    @ 005464F4
    mov r0, #1    @ 005464F8
    bx lr    @ 005464FC
