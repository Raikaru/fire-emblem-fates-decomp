.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002ED55C:
    mov r1, #0xfd @ 002ED55C
    strb r1, [r0, #0x14] @ 002ED560
    bx lr @ 002ED564
