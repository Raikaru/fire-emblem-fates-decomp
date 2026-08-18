.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvRunTo_GetAnimName:
fn_0050A180:
    @ StackTrace: ActionEvRunTo::GetAnimName(void) const
    add r0, pc, #0    @ 0050A180
    bx lr             @ 0050A184
    .word 0x006E7552  @ 0050A188 "Run"
