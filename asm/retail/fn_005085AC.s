.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085AC:
    @ StackTrace: FlyingArrow::IsEnd(void) const
    ldr r0, [r0, #0x58]    @ 005085AC
    cmn r0, #0x3fc00000    @ 005085B0
    movhi r0, #1    @ 005085B4
    movls r0, #0    @ 005085B8
    bx lr    @ 005085BC
