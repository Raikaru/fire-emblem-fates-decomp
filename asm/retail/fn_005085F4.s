.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085F4:
    @ StackTrace: GameProfile::IsReliance(int) const
    add r0, r0, r1, lsl #2    @ 005085F4
    ldrh r1, [r0, #0x24]    @ 005085F8
    ldrh r0, [r0, #0x26]    @ 005085FC
    cmp r1, r0    @ 00508600
    movne r0, #1    @ 00508604
    moveq r0, #0    @ 00508608
    bx lr    @ 0050860C
