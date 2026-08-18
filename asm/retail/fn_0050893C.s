.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050893C:
    @ StackTrace: ProfileNode::GetName(void) const
    ldrh r1, [r0, #0x20]    @ 0050893C
    cmp r1, #0    @ 00508940
    addne r0, r0, #0x20    @ 00508944
    addeq r0, pc, #0    @ 00508948  fallback L"none"
    bx lr    @ 0050894C
    .word 0x006F006E    @ 00508950  L"none"
    .word 0x0065006E    @ 00508954
    .word 0x00000000    @ 00508958
