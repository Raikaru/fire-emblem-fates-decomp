.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F771C:
    mov r2, #0xc
    and r1, r2, r1, lsl #2
    ldrh r2, [r0, #0x1e]
    bic r2, r2, #0xc
    orr r1, r1, r2
    strh r1, [r0, #0x1e]
    bx lr
