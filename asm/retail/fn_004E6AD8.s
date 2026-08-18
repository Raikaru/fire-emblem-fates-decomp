.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004E6AD8:
    ldr ip, [sp]
    add r0, r0, #0x400
    add r0, r0, #0x24
    stm r0, {r1, r2, r3, ip}
    bx lr
